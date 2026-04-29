#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int arr[10];
        set<int>s;
        for(int i=0;i<4;i++)
        {
            cin>>arr[i];
            s.insert(arr[i]);

        }
        if(s.size()==1)
        {cout<<"YES"<<endl;}
        else
        {
            cout<<"NO"<<endl;
        }

        

    }


}

