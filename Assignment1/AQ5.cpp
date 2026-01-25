#include <iostream>
using namespace std;

struct Rectangle{
    int H;
    int W;
    Rectangle(int h,int w)
    {
        H = h;
        W = w;
    }
};

int minArea(Rectangle R, int N)
{
    int maxrange = max(R.H,R.W)*N;
    int minrange = max(R.H,R.W);
    int answer = maxrange;

    while(maxrange >= minrange)
    {
        int mid = (maxrange+minrange)/2;
        int Area = floor(mid/R.H)*floor(mid/R.W);
        if(Area >= N)
        {
            answer = mid;
            maxrange = mid-1;

        }
        else
        {
            minrange = mid+1;
        }
    }
    return answer;
}

 
int main()
{
    Rectangle r1{2,7};
    int n = 18;

    cout<<minArea(r1,n)<<endl;;


}
