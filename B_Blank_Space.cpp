#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {

    int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int count1=0;
     for(int i=0;i<n;i++)
    {
        if(arr[i]==0)
        {
            count1++;
        }
    }
    if(count1==0)
    {
        cout<<"0"<<endl;
        continue;
    }
    int count=0;
    vector<int>v;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==0)
        {
            count++;
            if(i+1==n || arr[i+1]==1)
            {
                v.push_back(count);
                count=0;
            }
        }
    }
 
    int a=INT_MIN;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]>a)
        {
            a=v[i];
        }
    }
    
        cout<<a<<endl;
    

   }
    
   }
   



   
    
