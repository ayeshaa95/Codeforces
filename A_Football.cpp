#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    
    string s;
    cin>>s;
    for(int i=0;i<s.length();i++)
    {
        if(s.substr(i,7)=="1111111" || s.substr(i,7)=="0000000")
        {
            cout<<"YES"<<endl;
            break;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }

}