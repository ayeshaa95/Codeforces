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
        int x=n/2;
        for(int i=0;i<n;i++)
        {
            arr[i]=i+1;
        }
        for(int i=0;i<n;i++)
        {
           cout<<arr[x]<<" ";
           if(i%2==0)
           {
            x=x-(i+1);
           }
           else{
            x=x+(i+1);
           }

        }
        cout<<endl;

    }


}

