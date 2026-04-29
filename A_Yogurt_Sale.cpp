#include<bits/stdc++.h>
using namespace std;
int main()
{

    int t;
    cin>>t;
    while(t--)
    {
       int n,a,b;
       cin>>n>>a>>b;
       if(n%2==0)
       {
        if(n*a<(n/2)*b+1)
       {
        cout<<n*a<<endl;
       }
       else{
        cout<<(n/2)*b<<endl;
       }
       }
       
        else if(n%2!=0)
       {
        if(n*a<(n/2)*b+a)
       {
        cout<<n*a<<endl;
       }
       else{
        cout<<(n/2)*b+a<<endl;
       }
    }
       
    }

}
