#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;cin>>s;
   

            if(s.length()==2)
            {
                cout<<s<<endl;
                continue;
            }
            else if(s.length()>2)
            {
                cout<<s[0];
                for(int i=1;i<s.length()-1;i+=2)
                {
                    cout<<s[i];
                }
                cout<<s[s.length()-1];
            }
            cout<<endl;
        
    }



}
