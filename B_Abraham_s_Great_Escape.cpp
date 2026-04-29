
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n,k;cin>>n>>k;
        if(n*n-k==1)
        {
            cout<<"NO"<<endl;
            continue;
        }
        else
        {
            cout<<"YES"<<endl;

        }
        int arr[n][n];
        int count=k;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(count!=0)
                {
                    cout<<"U";
                    count--;

                }
                else
                {
                    if(i<n-1 && j<n-1)
                    {
                        cout<<"R";
                    }
                    else if(i<n-1 && j==n-1)
                    {
                        cout<<"D";
                    }
                    else if(i==n-1 && j<n-1)
                    {
                        cout<<"R";
                    }
                    else if(i==n-1 && j==n-1)
                    {
                        cout<<"L";
                    }
                }
            }
            cout<<endl;
        }
        

        

    }


}

