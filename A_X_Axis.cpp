#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int arr[3];
        int a,c;
        for(int i=0;i<3;i++)
        {
            cin>>arr[i];
        }
        int min_val = INT_MAX;
        for(int i=0;i<3;i++)
        {
            c=arr[i];
            a=abs(arr[0]-c)+abs(arr[1]-c)+abs(arr[2]-c);
            
            if(min_val>a)
            {
                min_val=a;
            }
        }
        cout<<min_val<<endl;
}
}