
#include<bits/stdc++.h>
using namespace std;
long long powerr(long long m,long long n)
{
    long long res=1;
    for(int i=0; i<n; i++)
    {
        res=res*m;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        long long x=0;
        while(powerr(2,x+1)<=n)
        {
            x++;
        }
        cout<<x<<endl;


    }

}
