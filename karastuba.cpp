/*
#include<iostream>
#include<string>

using namespace std;
int same_len(string& n1,string& n2)
{
    int l1 = n1.size();
    int l2 = n2.size();

    if(l1>l2)
    {
        int i=0;
        while(i<l1-l2)
        {
            n2 = '0' + n2;
            i++;
        }
        return l1;
    }
    else if (l1<l2)
    {
        int i=0;
        while(i<l2-l1)
        {
            n1 = '0' + n1;
            i++;
        }
         return l2;
    }

    else return l1;
    
}

string addbits(string bit1,string bit2)
{
    int n = same_len(bit1,bit2);

    string result = "";
    int carry = 0;

    for(int i=n-1;i>=0;i--)
    {
        int b1 = bit1[i] - '0';
        int b2 = bit2[i] - '0'; 

        int sum = (b1 + b2 + carry);

        carry = sum/10;

        if(sum>=10)
        {
            int low = sum%10;
            result = char(low + '0') +result;
        }

        else
        {
            result = char(sum + '0') +result;
        }
    }
    if (carry) result = char(carry + '0') + result;
    return result;
}

long long set_to_int(string n)
{
    long long res=0;
    for(char c:n)
    {
        res = res*10 + (c-'0');
    }
    return res;
}

long long multiply(string n1,string n2)
{
    int n = same_len(n1,n2);

    if(n==0) return 0;
    if(n<=2) return set_to_int(n1) * set_to_int(n2);

    int f = n/2;
    int s = n-f;

    string n1_l = n1.substr(0,f);
    string n1_r = n1.substr(f,s);

    string n2_l = n2.substr(0,f);
    string n2_r = n2.substr(f,s);

    long long a = multiply(n1_l,n2_l);
    long long b = multiply(n1_r,n2_r);
    long long c = multiply(addbits(n1_l,n1_r),addbits(n2_l,n2_r));

    return a *pow(10,2*s)+ (c-a-b)*pow(10,s) + b;
}

int main()
{
    string n1;
    string n2;

    cin>>n1;
    cin>>n2;

    long long answer = multiply(n1,n2);

    cout<<answer;
    return 0;
}

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

// Pads strings with leading zeros to make them the same length
int same_len(string& n1, string& n2) {
    int l1 = n1.size();
    int l2 = n2.size();
    if (l1 > l2) {
        n2 = string(l1 - l2, '0') + n2;
        return l1;
    } else if (l1 < l2) {
        n1 = string(l2 - l1, '0') + n1;
        return l2;
    }
    return l1;
}

// Pure String Addition (Base 10)
string add_strings(string num1, string num2) {
    same_len(num1, num2);
    string result = "";
    int carry = 0;
    
    for (int i = num1.size() - 1; i >= 0; i--) {
        int sum = (num1[i] - '0') + (num2[i] - '0') + carry;
        carry = sum / 10;
        result += to_string(sum % 10);
    }
    if (carry) result += to_string(carry);
    reverse(result.begin(), result.end());
    return result;
}

// Pure String Subtraction (Assumes num1 >= num2)
string subtract_strings(string num1, string num2) {
    same_len(num1, num2);
    string result = "";
    int borrow = 0;
    
    for (int i = num1.size() - 1; i >= 0; i--) {
        int diff = (num1[i] - '0') - (num2[i] - '0') - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        result += to_string(diff);
    }
    reverse(result.begin(), result.end());
    
    // Remove leading zeros
    size_t first_non_zero = result.find_first_not_of('0');
    if (first_non_zero != string::npos) {
        return result.substr(first_non_zero);
    }
    return "0";
}

// Removes leading zeros from a string
string remove_leading_zeros(string s) {
    size_t first = s.find_first_not_of('0');
    if (first == string::npos) return "0";
    return s.substr(first);
}

// Shifts a string number left by appending zeros (equivalent to multiplying by 10^pow)
string shift_left(string num, int pow) {
    if (num == "0") return "0";
    return num + string(pow, '0');
}

// Base case multiplier for single-digit strings
string multiply_single_digits(string n1, string n2) {
    int val = (n1[0] - '0') * (n2[0] - '0');
    return to_string(val);
}

// The Complete Karatsuba Algorithm
string multiply(string n1, string n2) {
    n1 = remove_leading_zeros(n1);
    n2 = remove_leading_zeros(n2);
    
    int n = same_len(n1, n2);
    
    if (n == 0) return "0";
    if (n == 1) return multiply_single_digits(n1, n2);
    
    int f = n / 2;
    int s = n - f;
    
    string n1_l = n1.substr(0, f);
    string n1_r = n1.substr(f, s);
    string n2_l = n2.substr(0, f);
    string n2_r = n2.substr(f, s);
    
    // 3 Recursive steps
    string a = multiply(n1_l, n2_l);
    string b = multiply(n1_r, n2_r);
    string c = multiply(add_strings(n1_l, n1_r), add_strings(n2_l, n2_r));
    
    // Karatsuba formula: (c - a - b)
    string middle = subtract_strings(c, add_strings(a, b));
    
    // Shift steps (Multiplying by 10^(2*s) and 10^s)
    string term1 = shift_left(a, 2 * s);
    string term2 = shift_left(middle, s);
    
    // Final accumulation: term1 + term2 + b
    return remove_leading_zeros(add_strings(add_strings(term1, term2), b));
}

int main() {
    string n1, n2;
    if (cin >> n1 >> n2) {
        cout << multiply(n1, n2) << endl;
    }
    return 0;
}
*/

#include<algorithm>
#include<iostream>
#include<string>
using namespace std;

void shift(string& s,int p)
{
    if (p==0) return;

    s = s + string(p,'0');
}

int same_len(string& s1,string& s2)
{
    int l1 = s1.size();
    int l2 = s2.size();

    if(l1>l2)
    {
        s2 = string(l1-l2,'0') + s2;
        return l1;
    }
    if(l1<l2)
    {
        s1 = string(l2-l1,'0') + s1;
        return l2;
    }

    else return l1;
}


string remove_leading_0(string s)
{
    int i=0;
    while(i<s.size() && s[i]=='0')
    {
        i++;
    }
    return i<s.size()?s.substr(i,s.size()-i):"0";
}

string multiply_single_digit(string n1,string n2)
{
    int pr = (n1[0]-'0') * (n2[0]-'0');
    return to_string(pr);
}

string add(string n1,string n2)
{
    int n = same_len(n1,n2);
    string res = "";
    int carry = 0;

    for(int i=n-1;i>=0;i--)
    {
        int sum = (n1[i]-'0') + (n2[i]-'0') + carry;
        carry = sum/10;
        res = to_string(sum%10) + res;
    }

    if(carry) res = to_string(carry) + res;

    return res;
}

string subtract(string s1,string s2)
{
    int n = same_len(s1,s2);
    string res= "";
    int borrow = 0;

    for(int i = n-1;i>=0;i--)
    {
        int diff = (s1[i]-'0') - (s2[i]-'0') - borrow;

        if(diff<0)
        {
            diff = diff+10;
            borrow =1;
        }
        else borrow = 0;

        res = to_string(diff) + res;
    }
 
    res = remove_leading_0(res);

    return res;

}

string multiply(string n1,string n2)
{
    n1 = remove_leading_0(n1);
    n2 = remove_leading_0(n2);

    int n = same_len(n1,n2);

    if(n==0) return "0";
    if(n==1) return multiply_single_digit(n1,n2);

    int f = n/2;
    int s = n-f;

    string n1_l = n1.substr(0,f);
    string n1_r = n1.substr(f,s);
    string n2_l = n2.substr(0,f);
    string n2_r = n2.substr(f,s);


    string a = multiply(n1_l,n2_l);
    string b = multiply(n1_r,n2_r);
    string c = multiply(add(n1_l,n1_r),add(n2_l,n2_r));

    c = subtract(c,a);
    c = subtract(c,b);

    shift(a,2*s);
    shift(c,s);

    return add(a,add(c,b));

}

int main()
{
    string n1,n2;
    cin>>n1>>n2;

    cout<<multiply(n1,n2);

    return 0;

}