#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--)
    {

        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int x=c-a;
        int y=d-b;
        int aa,aaa;
        bool flag1=false,flag2=false;
        if(b>a)
        {
            aa=b/2;

            aaa=b%2;
            
            if((aa+aaa)-1<=a)
            {
                flag1=true;
            }
            else {
                flag1=false;
            }



        }
        else if(a>b)
        {
            aa=a/2;

            aaa=a%2;
            
            if((aa+aaa)-1<=b)
            {
                flag1=true;
            }
            else {
                flag1=false;
            }
        }
        else if(a==b)
        {

            flag1=true;
        }
        if(x==y)
        {

            flag2=true;
        }
        else if(x>y)
        {
            aa=x/2;

            aaa=x%2;
            
            if((aa+aaa)-1<=y)
            {
                flag2=true;
            }
            else {
                flag2=false;
            }
        }
        else if(y>x)
        {
            aa=y/2;

            aaa=y%2;
            
            if((aa+aaa)-1<=x)
            {
                flag2=true;
            }
            else {
                flag2=false;
            }



        }
        if(flag1 && flag2)
        {
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

}