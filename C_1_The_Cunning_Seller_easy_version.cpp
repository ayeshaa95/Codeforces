#include<bits/stdc++.h>
using namespace std;
long long powerr(long long m,long long n)
{
    long long res=1;
    for(int i=0;i<n;i++){
        res=res*m;
    }

    return res;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        //double xy;
        long long x,xx,y,sum=0;
        while(n!=0)
        {
            //xy=cbrt(n);
            x=0;
            while(powerr(3,x+1)<=n)
            {
                x++;
            }

            xx=n/powerr(3,x);

            y=xx*(powerr(3,x+1)+x*powerr(3,x-1));
            sum+=y;

            n=n-(xx*powerr(3,x));

        }
        cout<<sum<<endl;

    }



}
