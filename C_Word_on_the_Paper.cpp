#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {
    int n;
    cin>>n;
    int arr1[n],arr2[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr1[i]>>arr2[i];
    }
    int max=-1;
    int a=-1;
    for(int i=0;i<n;i++)
    {
        if(arr1[i]<=10)
        {
            if(arr2[i]>max)
            {
                max=arr2[i];
                a=i+1;
            }

        }
    }
    
 
    cout<<a<<endl;
}
   
    
}