#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {
    
    int n;
    cin>>n;
    string s;
    cin>>s;
    int a;
    if(s.size()==n){
    sort(s.begin(),s.end());
    a=s[s.size()-1]-97+1;
    }
    cout<<a<<endl;
    
}
   
    
}