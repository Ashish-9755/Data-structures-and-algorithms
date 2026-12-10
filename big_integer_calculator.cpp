#include <algorithm>
#include <cctype>
#include <iostream>
#include <stack>
#include <stdexcept>
#include <string>
#include <vector>
using namespace std;


string normalize(const string& s) {
    size_t p = s.find_first_not_of('0');
    return (p == string::npos) ? "0" : s.substr(p);
}

bool isNumber(const string& s) {
    if (s.empty()) return false;
    for (char c : s)
        if (!isdigit(c)) return false;
    return true;
}

// Returns -1, 0, or 1 according as a < b, a == b, or a > b.
int compare(const string& a, const string& b) {
    string x = normalize(a), y = normalize(b);
    if (x.size() != y.size()) return x.size() < y.size() ? -1 : 1;
    if (x == y) return 0;
    return x < y ? -1 : 1;
}

string add(const string& a, const string& b) {
    int i = (int)a.size() - 1, j = (int)b.size() - 1;
    int carry = 0;
    string result;

    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';
        result.push_back(char('0' + sum % 10));
        carry = sum / 10;
    }

    reverse(result.begin(), result.end());
    return normalize(result);
}

// Precondition: a >= b.
string subtract(const string& a, const string& b) {

    int i = (int)a.size() - 1, j = (int)b.size() - 1;
    int borrow = 0;
    string result;

    while (i >= 0) {
        int x = a[i] - '0' - borrow;
        int y = (j >= 0) ? b[j] - '0' : 0;

        if (x < y) { x += 10; borrow = 1; }
        else borrow = 0;

        result.push_back(char('0' + x - y));
        --i;
        --j;
    }

    reverse(result.begin(), result.end());
    return normalize(result);
}

string multiply(const string& a, const string& b) {
    string x = normalize(a), y = normalize(b);
    if (x == "0" || y == "0") return "0";

    vector<int> result(x.size() + y.size(), 0);

    int u = (int)x.size() - 1, v = (int)y.size() - 1;

    for (int i = u; i >= 0; --i)
    {
        for (int j = v; j >= 0; --j) 
        {
            int pos = i + j + 1;
            int sum = result[pos] + (x[i] - '0') * (y[j] - '0');
            result[pos] = sum % 10;
            result[pos - 1] += sum / 10;
        }
    }

    string answer;
    size_t i = 0;
    while (i < result.size() && result[i] == 0) ++i;
    for (; i < result.size(); ++i) answer.push_back(char('0' + result[i]));
    return normalize(answer);
}

// Long division: each quotient digit is 0..9, so at most 9 subtractions.
string divide(const string& dividend, const string& divisor) {
    string a = normalize(dividend), b = normalize(divisor);

    string quotient, remainder = "0";

    for (char digit : a) {
        // remainder = remainder * 10 + digit
        if (remainder == "0") remainder = string(1, digit);
        else remainder.push_back(digit);
        remainder = normalize(remainder);

        int qdigit = 0;
        while (compare(remainder, b) >= 0) {
            remainder = subtract(remainder, b);
            ++qdigit;
        }
        quotient.push_back(char('0' + qdigit));
    }
    return normalize(quotient);
}

// ---------------- Expression parser ----------------

bool isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/'||c == '<' || c == '>' || c == '=';
}

int precedence(char op) {
    if (op == '<' || op == '>' || op == '=') return 1;
    if (op == '+' || op == '-') return 2;
    if (op == '*' || op == '/') return 3;
    return 0;
}

vector<string> tokenize(const string& expression) {
    vector<string> tokens;

    for(int i=0;i<expression.size();i++)
    {
        string number;
        char c = expression[i];
        if(isdigit(c))
        {
            number +=c;
        }

        else
        {
            if(number!="")
            tokens.push_back(number);

            if(c==' ')
                continue;

            else
            tokens.push_back(string(1,c));
        }
    }
    return tokens;
}

vector<string> infixToPostfix(const string& expression) {
    vector<string> output;
    stack<char> ops;
    vector<string> tokens = tokenize(expression);
    for (const string& token : tokens) {
        if (isNumber(token)) output.push_back(normalize(token));

        else if (token == "(") ops.push('(');

        else if (token == ")") 
        {
            while (!ops.empty() && ops.top() != '(') {
                output.push_back(string(1, ops.top()));
                ops.pop();
            }
            ops.pop();
        } 

        else {
            char op = token[0];

            while (!ops.empty() && ops.top() != '(' && precedence(ops.top()) >= precedence(op)) {
                output.push_back(string(1, ops.top()));
                ops.pop();
            }
            ops.push(op);
        }
    }

    while (!ops.empty()) {
        output.push_back(string(1, ops.top()));
        ops.pop();
    }
    return output;
}

string applyOperator(const string& a, const string& b, char op) {
    
    if (op == '+') return add(a, b);
    if (op == '-') return subtract(a, b);
    if (op == '*') return multiply(a, b);
    if (op == '/') return divide(a, b);
    if (op == '<') return compare(a, b) < 0 ? "true" : "false";
    if (op == '>') return compare(a, b) > 0 ? "true" : "false";
    if (op == '=') return compare(a, b) == 0 ? "true" : "false";
    
}

string evaluatePostfix(const vector<string>& postfix) {
    stack<string> values;

    for (const string& token : postfix) {
        if (isNumber(token)) values.push(normalize(token));
        
        if (values.size() < 2) throw invalid_argument("Invalid postfix expression.");

        else if (token.size() == 1 && isOperator(token[0])) {

            string b = values.top(); values.pop(); // right operand
            string a = values.top(); values.pop(); // left operand

            values.push(applyOperator(a, b, token[0]));
        }
    }
    return values.top();
}

int main() {

        cout << "Big Integer Expression Calculator\n";
        cout << "Operators: +  -  *  / and parentheses\n";
        cout << "Enter an expression: ";

        string expression;
        getline(cin, expression);

        vector<string> postfix = infixToPostfix(expression);

        cout << "Postfix: ";

        for (const string& token : postfix) cout << token << ' ';

        cout << "\nResult: " << evaluatePostfix(postfix) << '\n';
    return 0;
}
