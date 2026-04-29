#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;cin>>n;
        string a;cin>>a;
        int m;cin>>m;
        string b;cin>>b;
        string c;cin>>c;
        for(int i=0;i<b.size();i++)
        {
            if(c[i]=='D')
            {

                a=a+b[i];
            }
            else if(c[i]=='V')
            {

                a=b[i]+a;
            }
        }
        cout<<a<<endl;
    }



}
