#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        int n;cin>>n;
        vector<int>v;
        set<int>s;
        map<int,int>mp;
        for(int i=0;i<n;i++)
        {

            int x;cin>>x;
            v.push_back(x);
            s.insert(x);
            mp[v[i]]++;
        }
        vector<int>v1;
        
        if(n==2 || s.size()==1 ) cout<<"YES"<<endl;
        else if(mp.size()==2)
        {
            for(pair<int,int> m:mp)
            {
                v1.push_back(m.second);

            }
            if(v1[0]==v1[1] || v1[0]+1==v1[1] || v1[0]==v1[1]+1) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else cout<<"NO"<<endl;
        

        
        
    }
}
