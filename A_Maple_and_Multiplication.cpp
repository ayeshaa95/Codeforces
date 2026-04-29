#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--)
    {

        int a,b;
        cin>>a>>b;
        if(a==b)
        {
            cout<<"0"<<endl;
            continue;
        }
        if(a%b==0 || b%a==0)
        {
            cout<<"1"<<endl;
            continue;

        }
        else
        {
            cout<<"2"<<endl;
        }

    }

}
   



   
    
