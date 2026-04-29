#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;cin>>n;
        long long m;cin>>m;
        long long s[n],t[n];
        for(int i=0;i<n;i++)
        {
            cin>>s[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>t[i];
        }
        double res,sum=0;
        for(int i=0;i<n;i++)
        {
            res=1.0/(t[i]-s[i]+1);
            sum=sum+res;

        }
        cout<<sum/n<<endl;



    }



}
