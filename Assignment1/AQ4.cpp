#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int speciality(vector<int> A, int n, int k)
{

    long long answer = 0;

    for (int l = 0; l < n; l++)
    {
        vector<int> B(n, 0);

        for (int i = 0; i < n; i++)
        {
            if (A[i] > A[l])
                B[i] = 1;
        }

        vector<int> pref(n + 1, 0);

        for (int i = 0; i < n; i++)
        {
            pref[i + 1] = pref[i] + B[i];
        }

        bool isSpecial = false;

        for (int i = 0; i <= l && !isSpecial; i++)
        {
            for (int j = l; j < n; j++)
            {
                int sum = pref[j + 1] - pref[i];

                if (sum == k)
                {
                    isSpecial = true;
                    break;
                }
            }
        }

        if (isSpecial)
        {
            answer += A[l];
        }
    }

    return answer;
}

int main()
{
    vector<int> arr = {4,3,2,7,8};
    int n = 5;
    int k =2;
    cout<<speciality(arr, n,k)<<endl;
}
