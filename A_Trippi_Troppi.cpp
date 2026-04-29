#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int t;
    cin>>t;
    while(t--)
    {
    
    string s1,s2,s3;
    cin>>s1>>s2>>s3;
    s1.push_back(s2[0]);
    s1.push_back(s3[0]);
    
    cout<<s1[0]<<s1.substr(s1.size()-2,2)<<endl;;
}
}