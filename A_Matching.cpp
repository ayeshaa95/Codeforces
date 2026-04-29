#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;cin>>s;
        if(s[0]=='0')
        {
            cout<<"0"<<endl;
            break;
        }
        if(s.size()==1)
        {
            if(s[0]!='?')
            {
                cout<<"1"<<endl;
            }
            else{
                cout<<"9"<<endl;
            }
        }
        else if(s.size()==2)
        {
            if(s=="??")
            {
                cout<<"90"<<endl;
            }
            else if(s[0]=='?') 
            {         {
                cout<<"9"<<endl;
            }
            else if(s[1]=='?') 
            {         {
                cout<<"10"<<endl;
            }
            else
            {
                cout<<"1"<<endl;
            }
        }
        else if(s.size()==3)
        {
            if(s=="???")
            {
                cout<<"90"<<endl;
            }
            else if(s[0]=='?') 
            {         {
                cout<<"9"<<endl;
            }
            else if(s[1]=='?') 
            {         {
                cout<<"10"<<endl;
            }
            else
            {
                cout<<"1"<<endl;
            }
        }
        


    }

}
