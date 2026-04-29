#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        if(s.substr(0,3)=="rgb" || s.substr(0,3)=="bgr" || s.substr(0,3)=="gbr" || s.substr(0,3)=="rbg" || s.substr(0,3)=="brg" || s.substr(0,3)=="grb" )
        {
            cout<<"YES"<<endl;
        }
        
    }
   
    

}
