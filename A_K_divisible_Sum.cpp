
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n,k;cin>>n>>k;
        if(k>n)
        {
            if(k%n!=0)
            {
                cout<<(k/n)+1<<endl;
            }
            else{
                cout<<(k/n)<<endl;
            }
        }
        else if(k<n)
        {
            if(n%k!=0)
            {
                cout<<((k-(k%n)+n)/n)+1<<endl;
            }
            else{
                cout<<1<<endl;
            }
        }
        else{
            cout<<1<<endl;
        }
        
        
        
        

        

    }


}

