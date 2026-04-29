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
        int sum=0;
        for(int i=1;i<=n;i++)
        {
            cin>>arr[i];
            if(i%2!=0)
            {
                sum=sum+arr[i];
            }
            else if(i%2==0)
            {
                sum=sum-arr[i];
            }

        }
        cout<<sum<<endl;

    }

}