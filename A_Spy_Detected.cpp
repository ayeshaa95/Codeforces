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
    int a;
    for(int i=0;i<n-1;i++)
    {
        if(arr[i]!=arr[i+1])
        {

            a=i;
            break;
        }
    }
    if(a==0)
    {
        if(arr[0]==arr[2])
        {

            cout<<a+2<<endl;
        }
        else if(arr[1]==arr[2])
        {
            cout<<a+1<<endl;
        }
    }
    else{
        if(a+2<n){
        if(arr[a]==arr[a+2])
        {
            cout<<a+2<<endl;
        }
        else if(arr[a+1]==arr[a+2])
        {
            cout<<a+1<<endl;
        }}
        else
        {

            if(arr[a]==arr[a-1])
        {
            cout<<a+2<<endl;
        }
        else if(arr[a+1]==arr[a-1])
        {
            cout<<a+1<<endl;
        }
        }
    }

}
   
    
}