#include <iostream>
using namespace std;

int maxSubarraySum(int arr[], int n)
{
    int current_sum = arr[0];
    int max_sum = arr[0];

    for (int i = 1; i < n; i++)
    {
        current_sum = max(arr[i], current_sum + arr[i]);
        max_sum = max(max_sum, current_sum);
    }

    return max_sum;
}

int main()
{
    int arr[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = 8;

    cout << "Maximum subarray sum = "
         << maxSubarraySum(arr, n);

    return 0;
}
