#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {
    int n,a,b;cin>>n>>a>>b;
    
    if(n==a && n==b)
    {
        cout<<"Yes"<<endl;
        continue;
    }
    if(n=='2' || n=='3')
    {

        cout<<"No"<<endl;
        continue;
    }
    
    if(n%2==0)
    {

        int x=(n/2)-1;
        if(a<=x && b<=x)
         {
            cout<<"Yes"<<endl;
        }
        else
        {
            cout<<"No"<<endl;
        }
    }
    else 
    {
        int y=n/2;
        int z=y-1;
        if((a<=y && b<=z)|| (a<=z && b<=y))
        {
            cout<<"Yes"<<endl;
        }
        else
        {
            cout<<"No"<<endl;
        }
    }

    
   }

}
   
    
