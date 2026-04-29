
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
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        int count=0,count1=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]<0)
            {
                count++;
            }
            if(arr[i]==0)
            {
                count1++;
            }
        }
        if(count%2==1)
        {
            cout<<count1+2<<endl;
            
        }
        else
        {
            cout<<count1<<endl;
        }
        

    }


}

