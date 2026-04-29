#include<bits/stdc++.h>
using namespace std;

int main()
    
    {

        int t;cin>>t;
        while(t--)
        {
            int n;cin>>n;
            vector<long long>v(n);
            for(int i=0;i<n;i++)
            {
                cin>>v[i];
            }
            long long x;cin>>x;
            long long mx=v[0],mn=v[0];
            for(int i=1;i<n;i++)
            {
                if(v[i]>mx)
                {
                    mx=v[i];
                }
                if(v[i]<mn)
                {
                    mn=v[i];
                }
            }
            if(x<=mx && x>=mn)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
            
            
        }



    }
