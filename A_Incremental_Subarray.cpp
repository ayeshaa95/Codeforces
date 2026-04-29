
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n,m;cin>>n>>m;
        int arr[m];
        for(int i=0;i<m;i++)
        {
            cin>>arr[i];
        }
        bool flag=false,flag2=false;
        
        for(int i=0;i<m-1;i++)
        {
            if(arr[i]>=arr[i+1])
            {
                flag=true;
            }
            
            
        }
        for(int i=0;i<m;i++)
        {
            if(arr[i]>m)
            {
                flag2=true;
            }
        }
        
        if(flag)
        {
            cout<<1<<endl;
        }
        else{
                if(m==1)
                {
                    cout<<n-arr[0]+1<<endl;
                }
                else{
                    
                    if(flag2)
                    {
                        cout<<n-m<<endl;
                    }
                    else
                    {
                        cout<<n-m+1<<endl;
                    }
                    
                }
            }
        

    }


}

