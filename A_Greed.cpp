#include<bits/stdc++.h>
using namespace std;

int main()
    
    {

        int n;cin>>n;
        vector<long long>v1;
        vector<long long>v2;
       #include<bits/stdc++.h>
using namespace std;

int main()
    
    {

        int n;cin>>n;
        vector<long long>v1;
        vector<long long>v2;
        for(int i=0;i<n;i++)
        {
            int x;
            cin>>x;
            v1.push_back(x);
        }
        for(int i=0;i<n;i++)
        {
            int y;
            cin>>y;
            v2.push_back(y);
        }
        sort(v2.begin(),v2.end());
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            sum=sum+v1[i];
        }
        int a=v2.size();
        if(v2[a-1]+v2[a-2]>=sum)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }


        

    }


        for(int i=0;i<n;i++)
        {
            int y;
            cin>>y;
            v2.push_back(y);
        }
        sort(v2.begin(),v2.end());
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            sum=sum+v1[i];
        }
        int a=v2.size();
        if(v2[a-1]+v2[a-2]>=sum)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }


        

    }

