#include <iostream>
#include <algorithm>
using namespace std;

int returnsum(int* arr, int size)
{
    sort(arr, arr + size);
    return (arr[0]+arr[size-1]);
}
int main()
{
    int arr1[] = {1,4,2,6,7,2,3};
    int size = sizeof(arr1)/sizeof(arr1[0]);
    cout<<returnsum(arr1,size)<<endl;

}
