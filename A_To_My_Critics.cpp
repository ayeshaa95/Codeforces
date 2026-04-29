#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {
    int n,a;
    cin>>n;
    int arr1[n],arr2[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr1[i]>>arr2[i];
    }
    int max=arr2[0];
    for(int i=0;i<n;i++)
    {
        if(arr1[i]<=10)
        {
            if(arr2[i]>max)
            {
                a=i+1;
            }

        }
    }
    if(n==1)
    {
        cout<<"1"<<endl;
    }
    else{
    cout<<a<<endl;}
   }
    
}