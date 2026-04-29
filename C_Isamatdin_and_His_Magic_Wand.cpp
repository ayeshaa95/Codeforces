#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        vector<int>arr(n);
        int c1=0,c2=0;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]%2==0)
            {
                c1++;
            }
            else
            {
                c2++;
            }
        }
        if(c1!=0 && c2!=0)
        {

            sort(arr.begin(),arr.end());
            for(int i=0;i<n;i++)
            {
                cout<<arr[i]<<" ";
            }

        }
        else
        {

            for(int i=0;i<n;i++)
            {
                cout<<arr[i]<<" ";
            }
        }
        cout<<endl;
        


        

    }


}

