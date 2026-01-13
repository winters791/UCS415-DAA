#include <iostream>
#include <vector>
using namespace std;


int BinarySearch(int target, int size,int* arr)
{
    int low = 0;
    int high = size;
    while(low <= high)
    {
        int mid = low + (high-low)/2;
        if(arr[mid] == target)
            return mid;
        else if(arr[mid] > target)
        {
            high = mid-1;
        }
        else
        {
            low = mid+1;
        }
    }
    return -1;
}

int main()
{
int arr[10] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
int size = 10;
int target = 91;
cout<<BinarySearch(target,size,arr)<<endl;
}
