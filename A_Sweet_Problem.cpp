#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--)
    {

       int r,g,b;cin>>r>>g>>b;
       int a=max({r,g,b});
       int bb;
       int c,d;
       if(a==r)
       {
        bb=g+b;
        c=abs(a-bb);
        d=max(a,bb);
        if(c==0)
        {
            cout<<a<<endl;
        }
        else{
            cout<<d-c<<endl;
        }
    }
        else if(a==g)
       {
        bb=r+b;
        c=abs(a-bb);
        d=max(a,bb);
        if(c==0)
        {
            cout<<a<<endl;
        }
        else{
            cout<<d-c<<endl;
        }
    }
    else{
        bb=r+g;
        c=abs(a-bb);
        d=max(a,bb);
        if(c==0)
        {
            cout<<a<<endl;
        }
        else{
            cout<<d-c<<endl;
        }
    }


       

    }

}
   



   
    
