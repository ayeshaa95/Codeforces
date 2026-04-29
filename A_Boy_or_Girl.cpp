#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    string s;
    cin>>s;
    set<char>ss(s.begin(),s.end());
    int a=ss.size();
    if(a%2!=0)
    {
        cout<<"IGNORE HIM!"<<endl;
    } 
    else
    {
        cout<<"CHAT WITH HER!"<<endl;
    }
}

