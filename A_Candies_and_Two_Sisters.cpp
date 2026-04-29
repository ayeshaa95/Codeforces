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
        int a=n%2;
        if(a!=0)
        {
            cout<<n/2<<endl;

        }
        else if(n==2)
        {
            cout<<"0"<<endl;
        }

        else if(a==0)
        {
            cout<<(n/2)-1<<endl;
        }
    }

}