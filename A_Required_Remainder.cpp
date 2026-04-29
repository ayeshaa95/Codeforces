#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long x,y,n;
        cin>>x>>y>>n;
        long long a=n/x;
        long long b=n%x;
        long long c=a*x;
        if(b>=y)
        {
            cout<<c+y<<endl;
        }
        else if(b<y)
        {
            
            cout<<(a-1)*x+y<<endl;
        }

        


    }



}
