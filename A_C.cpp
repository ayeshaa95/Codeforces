#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--)
    {

        long long a,b,n;cin>>a>>b>>n;
        long long x=max(a,b);
        long long y=min(a,b);
        int count=0;
        if(a>n || b>n){
            cout<<"0"<<endl;
            continue;
        }
        while(x<=n || y<=n)
        {
            if(a==x)
            {
                y+=x;
                count++;
            }
            else if(b==x)
            {
                x+=y;
                count++;
            }
        }
        cout<<count<<endl;
        
    }

}