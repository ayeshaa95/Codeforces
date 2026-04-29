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
       int arr[n];
       int mex;
       for(int i=0;i<n;i++)
       {
        cin>>arr[i];
       }
       for(int i=0;i<=n-3;i++)
       {
        if(arr[i]!=-1 && arr[i+1]!=-1 && arr[i+2]!=-1)
        {
            if(arr[i]!=i)
            {

                mex=i;
            }

        }
        if(arr[i]!=-1 && arr[i+1]!=-1 && arr[i+2]!=-1)
        {
            if(mex==max({arr[i],arr[i+1],arr[i+2]})-min({arr[i],arr[i+1],arr[i+2]}))
            {
                cout<<"YES"<<endl;
            }

        }

       }
    }

}