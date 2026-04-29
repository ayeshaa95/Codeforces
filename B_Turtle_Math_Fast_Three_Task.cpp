
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        int a[n];
        int sum=0;
        
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            sum=sum+a[i];

        }
        if(n==1 && a[0]%3==0)
        {
            cout<<0<<endl;
        continue;
        }
        else if(n==1)
        {
            cout<<1<<endl;
        continue;
        }
        
        

        bool flag=false;
        for(int i=0;i<n;i++)
        {
            if(a[i]%2==0 && a[i]>3)
            {
                flag=true;
            }

        }
        if(sum%3==0)cout<<0<<endl;
        else if(sum%3==2)cout<<1<<endl;
        else if(sum%3==1 && flag)cout<<1<<endl;
        else cout<<2<<endl;
        

    }


}

