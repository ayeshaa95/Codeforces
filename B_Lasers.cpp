#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n,m,x,y;
        cin>>n>>m>>x>>y;
        int arr[n],arr2[m];
        for(int i=0; i<n; i++)
        {

            cin>>arr[i];
        }
        for(int i=0; i<m; i++)
        {

            cin>>arr2[i];
        }
        //cout<<n+m<<endl;
        int count=0,count1=0;
        for(int i=0; i<n; i++)
        {

            if(arr[i]<y)
            {
                count++;
            }
        }
        for(int i=0; i<m; i++)
        {

            if(arr2[i]<x)
            {
                count1++;
            }
        }
        cout<<count+count1<<endl;


    }
}


















