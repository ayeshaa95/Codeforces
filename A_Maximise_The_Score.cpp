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
        int count=0;
        vector<int>arr(2*n);
        for(int i=0;i<2*n;i++)
        {
            cin>>arr[i];

        }
        sort(arr.begin(), arr.end());

        int j=0;
        while(j<2*n){
         int y=min(arr[j],arr[j+1]);
        count=count+y;

        j+=2;
        }
        cout<<count<<endl;

    }

}