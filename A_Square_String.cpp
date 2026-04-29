#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int a=s.size()/2;
        if(s.size()%2==0 && s.substr(0,a)==s.substr(a,a)){
        
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}