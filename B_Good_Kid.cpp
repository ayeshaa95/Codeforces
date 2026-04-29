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
    
    for(int i=0;i<n;i++)
    {
        cin>>arr[n];
        
    }
    for(int i=0;i<n;i++)
    {
        int min=arr[0];
        if(arr[i]<min)
        {
            min=arr[i];
        }
        
    }
    min=min+1;
    

 }
}