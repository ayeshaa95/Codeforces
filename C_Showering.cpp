#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--){
    

    int n,s,m;cin>>n>>s>>m;
    int arr[n][2];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<2;j++)
        {
            cin>>arr[i][j];
        }
    }
    int x;
    bool flag=false;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<1;j++)
        {
            if(i==0 && j==0)
            {
                x=arr[i][j]-0;
            }
            else{
                if(arr[i][j]-arr[i-1][j+1]>=s)
                {
                    flag=true;
                    goto aaa;
                }
            }
        }
    }
    aaa:
    int y;
    y=m-arr[n-1][1];
    if(x>=s || y>=s || flag)
    {
        cout<<"yes"<<endl;
    }
    else
    {
        cout<<"no"<<endl;
    }

    }
}


   



   
    
