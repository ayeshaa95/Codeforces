#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        
        vector<int>v;
        for(int i=0;i<7;i++)
        {
            int x;cin>>x;
            v.push_back(x);
        }
        sort(v.begin(),v.end());
        int sum=0;
        for(int i=0;i<6;i++)
        {
            sum=sum+(v[i]*(-1));
        }
        cout<<sum+v[6]<<endl;

    }
}

