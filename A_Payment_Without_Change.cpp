#include <bits/stdc++.h>
using namespace std;
#define intt long long
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
 
        intt a,b,n,s;cin>>a>>b>>n>>s;
        intt x=s/n;
        intt y=s%n;
        intt xx=s/b;
        intt yy=s%b;
        

        
        if((a>=x && b>=y) || (b>=xx && yy%a==0)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}