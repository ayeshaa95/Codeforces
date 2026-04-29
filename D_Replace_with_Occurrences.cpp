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
        if(b>a)
        {
            cout<<(b/a)-1<<endl;
        }
        else if(a>b)
        {
            cout<<(a/b)-1<<endl;
        }

    }

}
   



   
    
