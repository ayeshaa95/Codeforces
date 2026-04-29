#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--){
    int m,a,b,c;cin>>m>>a>>b>>c;
    int x,y,z,zz;
    if(a<m)
    {
        x=a;
    }
    else 
    {
        x=m;
    }
    if(b<m)
    {
        y=b;
    }
    else 
    {
        y=m;
    }
    z=2*m-(x+y);
    if(z>=c)
    {
        zz=c;
    }
    else{
        zz=z;
    }
    cout<<x+y+zz<<endl;

    }
}


   



   
    
