
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {


        int n;
        cin>>n;
        vector<int>v;
        for(int i=0; i<n; i++)
        {
            int x;
            cin>>x;

            v.push_back(x);
        }
        int max=v[0],aa=0;
        for(int i=0; i<n; i++)
        {
            if(v[i]>max)
            {
                max=v[i];
                aa=i;

            }
        }
        vector<int>v1;
        vector<int>v2;
        vector<int>v3;
        vector<int>v4;

        if(aa==0)
        {
            for(int i=n-1; i>0; i--)
            {
                v1.push_back(v[i]);
            }
            if(is_sorted(v1.begin(),v1.end()))
            {
                cout<<"yes"<<endl;
                continue;
            }

        }

        else if(aa==n-1)
        {
            for(int i=0; i<n-1; i++)
            {
                v2.push_back(v[i]);
            }
            if(is_sorted(v2.begin(),v2.end()))
            {
                cout<<"yes"<<endl;
                continue;
            }

        }
        else
        {

            for(int i=0; i<aa; i++)
            {
                v3.push_back(v[i]);
            }

            for(int i=n-1; i>=aa+1; i--)
            {
                v4.push_back(v[i]);
            }
            
            if( is_sorted(v3.begin(),v3.end()) && is_sorted(v4.begin(),v4.end()))
            {
                cout<<"yes"<<endl;
                continue;
            }

        }
        cout<<"no"<<endl;

    }


}

