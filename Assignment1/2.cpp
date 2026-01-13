#include <iostream>
using namespace std;

void Merge(int arr[],int l,int h,int mid)
{
    int temp[h-l+1];
    int x = 0;
    int i =l;
    int j=mid+1;

    while(i<=mid && j<=h)
    {
        if(arr[i] <= arr[j])
        {
            temp[x++] = arr[i++];
        }
        else
        {
            temp[x++] = arr[j++];
        }
    }
    while(i<=mid)
    {
        temp[x++] = arr[i++];
    }

    while(j<=h)
    {
        temp[x++] = arr[j++];
    }
    for(int k=0;k<x;k++)
    {
        arr[l+k] = temp[k];
    }
}

void MergeSort(int arr[], int l,int h)
{
    if(l<h)
    {
        int mid = l + (h-l)/2;
        MergeSort(arr, l,mid);
        MergeSort(arr,mid+1,h);
        Merge(arr,l,h,mid);
    }

}

int main()
{
    int arr[6] = {12, 11, 13, 5, 6, 7};
    int arr2[7] = {38, 27, 43, 3, 9, 82, 10};
    MergeSort(arr,0,5);
    MergeSort(arr2,0,6);
    cout<<"arr: ";
    for(int i=0;i<6;i++)
    {
        cout<<arr[i]<<' ';
    }
    cout<<endl;
    cout<<"arr2: ";
    for(int i=0;i<7;i++)
    {
        cout<<arr2[i]<<' ';
    }
    cout<<endl;
}
