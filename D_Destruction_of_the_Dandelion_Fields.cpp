#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        int arr[n];
        for(int i=0; i<n; i++)
        {

            cin>>arr[i];
        }
        int count=0;
        for(int i=0; i<n; i++)
        {

            if(arr[i]%2!=0)
            {
                count++;
            }
        }
        int xx;
        if(count==0)
        {
            cout<<"0"<<endl;
            continue;
        }
        if(count%2==0)
        {

            xx=count/2;
        }
        else if(count%2==1)
        {
            xx=(count/2)+1;
        }
        vector<int>v;
        for(int i=0; i<n; i++)
        {

            if(arr[i]%2!=0)
            {
                v.push_back(arr[i]);
            }
        }
        sort(v.begin(),v.end());
        long long sum=0,sum1=0;
        if(v.size()>1)
        {
            for(int i=v.size()-xx;i<v.size();i++)
            {

                sum+=v[i];

            }
            for(int i=0;i<n;i++)
            {
                if(arr[i]%2==0)
                {
                    sum1+=arr[i];
                }
            }
        }
        else if(v.size()==1)
        {
            for(int i=0;i<n;i++)
            {
            
                    sum1+=arr[i];
                
            }
        }


        cout<<sum+sum1<<endl;



    }
}


















