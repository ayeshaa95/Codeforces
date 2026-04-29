#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        //int mx=*max_element(v.begin(),v.end());
        for(int i=0;i<n;i++)
        {
            if(v[i]==mx)
            {
                v.erase(v.begin()+i);
                break;
            }
        }
        int sum=0;
        int xx;
        for(int i=0;i<n-2;i++)
        {
            xx=abs(v[i]-v[i+1]);
            sum=sum+xx;
        }
        cout<<sum<<endl;



        

    }


}

