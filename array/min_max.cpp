#include <iostream>
#include <utility>
#include <algorithm>
using namespace std;
/*
void Min_Max (int* array, int size)
{
    int min = array[0];
    int max = array[0];

    for (int i=1; i<size; i++)
    {
        if(array[i]<min)
            min = array[i];

        else if(array[i]>max)
            max = array[i];
    }

    std::cout<<"Minimum value is: "<<min<<"\nMaximum value is: "<<max;

}
*/

pair<int,int> Min_Max_divide_Conquer (int *array, int low, int high)
{
    int min = array[low];
    int max = array[high];
    if (low == high)
    {
        return {min, max};
    }

    else if (high-low==1)
    {
        if (array[low]<=array[high])
        {
            min = array[low];
            max = array[high];
        }

        else 
        {
            min = array[high];
            max = array[low];
        }
        return {min, max};
    }

    else
    {
        int mid = (low + high)/2;
        std::pair<int,int> left  = Min_Max_divide_Conquer(array, low, mid);
        std::pair<int,int> right = Min_Max_divide_Conquer(array, mid+1, high);

        min = (left.first < right.first) ? left.first : right.first;
        max = (left.second > right.second) ? left.second : right.second;

        return {min, max};
    }
}

int main()
{
    int n;
    std::cout<<"Enter the array size: ";
    std::cin>>n;
    
    int* array = new int[n];

    std::cout<< "Enter the elements: ";
    for (int i=0; i<n; i++)
        std::cin>>array[i];

    pair<int,int> answer = Min_Max_divide_Conquer(array, 0, n-1);

    cout<<answer.first<<answer.second;

    return 0;

}