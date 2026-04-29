#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--){
    

    int n;cin>>n;
    vector<int>v;
    
    for(int i=0;i<n;i++)
    {
        int x;cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    int count=0;
    for(int i=n-1;i>0;i--)
    {
        if(v[i]==v[i-1])
        {
            count++;
        }
    }
    if(count%2!=0)
    {
        count=count+1;
    }
    cout<<n-count<<endl;


    }
}


   



   
    
