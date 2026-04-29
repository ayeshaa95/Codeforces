#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {
    
    int n;
    cin>>n;
    vector<long long>v;
    for(int i=0;i<n;i++)
    {
        int x;cin>>x;
        v.push_back(x);
    }
    //set<long long>st(v.begin(),v.end());
    vector<long long>v1(v.begin(),v.end());
    sort(v1.begin(),v1.end());

    for(int i=0;i<n;i++)
    {
        if(v[i]!=v1[v1.size()-1])
        {
            cout<<v[i]-v1[v1.size()-1]<<" ";
        }
        else{
            
            if(v1.size()>1){
            cout<<v[i]-v1[v1.size()-2]<<" ";
            }
            else
            {
                cout<<"0"<<" ";
            }
        }
    }
    cout<<endl;

    
}
   
    
}