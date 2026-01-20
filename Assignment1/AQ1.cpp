#include <iostream>
using namespace std;

bool greedyCheck(int arr[], int size, int M, int MaxOR);

int minimizeOR(int arr[], int n, int M)
{
    int low{},high{};

    for(int i=0;i<n;i++)
    {
        low = max(low,arr[i]);
        high |= arr[i];
    }
    int answer = high;

    while( low <= high)
    {
        int mid = (low + high)/2;

        if(greedyCheck(arr,n,M,mid))
        {
            answer = mid;
            high = mid-1;
        }
        else
        {
            low = mid+1;
        }
    }
    return answer;

}


bool greedyCheck(int arr[], int size, int M, int MaxOR)
{
    int currOR = 0;
    int segments = 1;

    for (int i = 0; i < size; i++)
    {
        currOR |= arr[i];

        if (currOR > MaxOR)
        {
            segments++;
            currOR = arr[i];

            if (segments > M)
                return false;
        }
    }
    return true;
}

int main()
{
    int arr[] = {1,2,3,4};
    int n =4;
    int M = 2;
    cout<<minimizeOR(arr,n,M);

}
