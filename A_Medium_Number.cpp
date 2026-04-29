#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x,y,z;
        cin>>x>>y>>z;
        int a=min({x,y,z});
        int b=max({x,y,z});
        if((x==a || x==b) && (y==a || y==b))
        {
            cout<<z<<endl;
        }
        else if((x==a || x==b) && (z==a || z==b))
        {
            cout<<y<<endl;
        }
        else 
        {
            cout<<x<<endl;
        }
}
}