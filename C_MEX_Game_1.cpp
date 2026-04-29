#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {
    int n;cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)
    {
        int x;cin>>x;
        v.push_back(x);
    }
    sort(v.rbegin(),v.rend());
    vector<int>v2;
    for(int i=0;i<n;i+=2)
    {



        v2.push_back(v[i]);
    }
    set<int>st(v2.begin(),v2.end());
    vector<int>v3(st.begin(),st.end());
    for(int i=0;;i++)
    {
       if(i==v3.size() || v3[i]!=i )
        {
            cout<<i<<endl;
            break;

        }
        

    }


   }
    
}