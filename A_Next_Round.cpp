#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int n,k;
    cin>>n>>k;
    int arr[n];
    int x=0;
    for(int i=1;i<=n;i++)
    {
        cin>>arr[i];
        
    }
    for(int i=1;i<=n;i++)
    {
        
        if(arr[k]==arr[i] && arr[k]==arr[i+1] && arr[i]!=0)
        {

            x=i+1;
        }

        else if(arr[k]==arr[i] && n==1 && arr[k]!=0)
        {
            x=i;
        }
        else if(arr[k]==arr[i] && n==1 && arr[k]==0)
        {
            x=0;
        }
        else if(arr[k]==arr[i] && arr[k]!=arr[i+1] && arr[i]!=0)
        {

            x=i;
        }
        else if(arr[k]==arr[i] && arr[k]==arr[i+1] && arr[k]==0)
        {

            x=i-1;
            break;
        }
        
    }
    cout<<x<<endl;
}

