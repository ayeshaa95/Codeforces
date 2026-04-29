#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int t;
    cin>>t;
    while(t--)
    {
       int x;
       cin>>x;
       int minn=INT_MAX;
       string s=to_string(x);
       for(int i=0;i<s.size();i++)
    {
        if(minn>s[i]-'0')
        {
            minn=s[i]-'0';
        }
    }
    cout<<minn<<endl;


    }

}