#include <iostream>
using namespace std;

int maxSum(int arr[], int size)
{
    int maxsum = arr[0];
    int currsum = 0;
    for(int i=0;i<size;i++)
    {
        if (currsum < 0)
            currsum = 0;
        currsum += arr[i];
        maxsum = max(currsum,maxsum);
    }
    return maxsum;
}
int main()
{
    int arr[8] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<<maxSum(arr,size);
}
