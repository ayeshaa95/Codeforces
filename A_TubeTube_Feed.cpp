#include<bits/stdc++.h>
using namespace std;
int main()
{
   int q;cin>>q;
   while(q--)
   {
    int n,t;cin>>n>>t;
    int arr[n],arr2[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>arr2[i];
    }
    int a=0;
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(a+arr[i]<=t)
        {

            a++;
            count++;

        }
    }
    int max=arr2[0];
    int maxin=0;
    for(int i=1;i<count;i++)
    {
        if(arr2[i]>max)
        {
            max=arr2[i];
            maxin=i;
        }
    }
    if(arr[0]>t)
    {
        cout<<"-1"<<endl;
    }
    else
    {
        cout<<maxin+1<<endl;
    }
    
   }

}
   
    
