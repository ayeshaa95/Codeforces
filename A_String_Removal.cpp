#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        bool flag=false;
        int count=0;
        for (int i=1; i<s.size(); i++)
        {
            if(s[i]==s[0])
            {
                count++;
            }
        }
        if(count==s.size()-1)
        {
            flag=true;
        }
        if(flag)
        {
            cout<<"NO"<<endl;
            continue;
        }

        if (s.size()%2==1)
        {
            cout<<"NO"<<endl;
            continue;
        }
        int c1=0,c2=0;
        for (int i=0; i<s.size(); i++)
        {
            if(s[i]=='a')
            {
                c1++;
            }
            else if(s[i]=='b')
            {
                c2++;
            }

        }
        if(c1==c2)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }



    }

}
