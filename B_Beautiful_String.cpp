
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        long long s,k,m;cin>>s>>k>>m;
        if(s>m && K<m)
        {
            cout<<s-m-m/k*k<<endl;
        }
        else if()
        if(s==k)
        {
            if(m>k)
            {
                cout<<m%s<<endl;
            }
            else if(m<k)
            {
                cout<<k-m<<endl;
            }
            else{
                cout<<0<<endl;
            }
        }
        else if(s<k)
        {
            if(m%k>s)
            {
                cout<<0<<endl;
            }
            else{
                cout<<s-m%k<<endl;
            }
        }
        else if(s>k)
        {

        }

        

    }


}

