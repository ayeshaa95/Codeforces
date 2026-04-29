#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x,y;
    cin>>x;
    vector<int>v1;
    vector<int>v2;
    for(int i=0;i<x;i++)
    {
        int a;
        cin>>a;
        v1.push_back(a);
        
    }
    cin>>y;
    for(int i=0;i<y;i++)
    {
        int b;
        cin>>b;
        v2.push_back(b);
        
    }
    set<int>st;
    st.insert(v1.begin(),v1.end());
        st.insert(v2.begin(),v2.end());

        n=(n*(n+1))/2;

        vector<int>v3(st.begin(),st.end());
        int sum=0;
        for(int i=0;i<v3.size();i++)
        {
            sum=sum+v3[i];
        }
        if(sum==n)
        {
            cout<<"I become the guy."<<endl;
        }
        else
        {
            cout<<"Oh, my keyboard!"<<endl;
        }

}