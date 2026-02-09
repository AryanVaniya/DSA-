// find second largest element in array

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

void sortedornot()
{
    int arr[];
    
}

int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9};
    for(int i=0;i<sizeof(arr);i++)
    {
        if(arr[i] >= arr[i-1])
        {
        }
        else 
        {
            return false;
        }
    }

    return true;
}
