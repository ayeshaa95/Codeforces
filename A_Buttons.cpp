#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {
    long long a,b,c;cin>>a>>b>>c;
    int x,y;
    if(c%2==0)
    {

        x=c/2;
        y=c/2;
    }
    else{
        x=c/2+1;
        y=c-x;
    }
    if(a+x>b+y)
    {
        cout<<"First"<<endl;
    }
    else
    {
        cout<<"Second"<<endl;
    }
   }
   


}
   
    
