#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int n;
    cin>>n;
    while(n--)
    {
        string s;
        cin>>s;
        if (s.length()>10)
        {
            string s2=s.substr(1,(s.length()-2));
            cout<<s[0]<<s2.length()<<s[s.length()-1]<<endl;
        }
        else
        {
            cout<<s<<endl;
        }
        

    }

}