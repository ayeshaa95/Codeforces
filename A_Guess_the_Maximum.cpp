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
        for(int i=0;i<n;i++)
        {

            int x;cin>>x;
            v.push_back(x);
        }
        
        int maxx=INT_MAX;
        for(int i=0;i<n-1;i++)
        {
            maxx=min(maxx,max(v[i],v[i+1]));
        }
        cout<<maxx-1<<endl;

        
        
    }
}
