#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--)
    {

        int n;cin>>n;
        long long arr[n+1];
        for(int i=1;i<n+1;i++)
        {
            cin>>arr[i];
        }
        int y;
        vector<long long>v1;
        for(int i=1;i<=n;i+=2)
        {
            y=arr[i]+arr[i+2];
            v1.push_back(y);
        }
        
    }

}