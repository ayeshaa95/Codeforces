#include<bits/stdc++.h>
using namespace std;
int main()
{
   int a,b,c;cin>>a>>b>>c;
   int xx,x,y,z,yy,zz;
   xx=a+b*c;
   x=a*(b+c);
   y=a*b*c;
   z=(a+b)*c;
   yy=a+b+c;
   zz=a*b+c;
   cout<<max({xx,yy,zz,x,y,z})<<endl;

}
   
    
