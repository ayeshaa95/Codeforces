#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int t;
    cin>>t;
    while(t--)
    {
        long long a,b,c;
        cin>>a>>b>>c;
        if(a==b && b==c)
        {
            cout<<"1"<<" "<<"1"<<" "<<"1"<<endl;
        }
        else if(max({a,b,c})==a && a==b)
        {
            cout<<"1"<<" "<<"1"<<" "<<a-c+1<<endl;
        }
        else if(max({a,b,c})==a && a==c)
        {
            cout<<"1"<<" "<<a-b+1<<" "<<"1"<<endl;
        }
        else if(max({a,b,c})==a)
        {
            cout<<"0"<<" "<<a-b+1<<" "<<a-c+1<<endl;
        }
        else if(max({a,b,c})==b && b==c)
        {
            cout<<b-a+1<<" "<<"1"<<" "<<"1"<<endl;
        }
        else if(max({a,b,c})==b)
        {
            cout<<b-a+1<<" "<<"0"<<" "<<b-c+1<<endl;
        }
        else if(max({a,b,c})==c)
        {
            cout<<c-a+1<<" "<<c-b+1<<" "<<"0"<<endl;
        }
        
    }
}