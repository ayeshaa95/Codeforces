#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--)
    {

        long long n,a,b;
        cin>>n>>a>>b;
        if(n==a && a==b)
        {
            cout<<"YES"<<endl;
            continue;
        }
        if(a>b)
        {
            if(n%2==1)
            {
                if(b%2==1 && a%2==1)
        
                {

                    cout<<"YES"<<endl;
                }
                else{cout<<"NO"<<endl;}  
            }
            else if(n%2==0)
            {

                if(b%2==0 && a%2==0)
                {

                    cout<<"YES"<<endl;
                }
                else{cout<<"NO"<<endl;}
            }
              
        }
        else if(a<=b)
        {
            if(n%2==1)
            {
                if(b%2==1 && (a%2==1 || a%2==0))
        
                {

                    cout<<"YES"<<endl;
                }
                else{cout<<"NO"<<endl;}  
            } 
            else if(n%2==0)
            {

                if(b%2==0 && (a%2==1 || a%2==0))
                {

                    cout<<"YES"<<endl;
                }
                else{cout<<"NO"<<endl;}  
            } 
                     
        }
        

    }

}