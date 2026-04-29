#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<long long>v;
    for(int i=0;i<4;i++)
    {
        long long x;
        cin>>x;
        v.push_back(x);

        
    }
    set<long long>st(v.begin(),v.end());
    int a=st.size();
    cout<<4-a<<endl;
}