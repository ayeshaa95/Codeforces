#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        string x,s;
        cin>>x>>s;
        int count=0;
        bool flag=false;
        if(x.find(s)!=string::npos)
        {
            cout<<"0"<<endl;
            continue;
        }
        int i=0;
        while(i<5)
        {

            x+=x;
            count++;
            if(x.find(s)!=string::npos)
            {

                flag=true;
                break;
            }
            i++;

        }
        if (flag)
        {
            cout<<count<<endl;
        }
        else
            cout<<"-1"<<endl;
    }



}
