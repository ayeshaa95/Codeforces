
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        string s;cin>>s;
        int count=0,count2=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='a')
            {
                count++;
            }
            else if(s[i]=='b')
            {
                count2++;
            }
        }
        
        int c=0,c1=0;
        vector<int>v;
        if(count==count2)
        {
            cout<<0<<endl;
            continue;
        }
        else if(count==0 || count2==0)
        {
            cout<<-1<<endl;
            continue;
        }
        else
        {
            if(count<count2)
            {
               // aa=count2-count;
                for(int i=0;i<n;i++)
                {
                    if(s[i]=='b')
                    {

                        c++;
                    }
                    if(s[i]=='a' || i==n-1)
                    {

                        v.push_back(c);
                        c=0;
                    }

                }
                
            }
            else if(count>count2)
            {
                //aa=count-count2;
                for(int i=0;i<n;i++)
                {
                    if(s[i]=='a')
                    {

                        c1++;
                    }
                    if(s[i]=='b' || i==n-1)
                    {

                        v.push_back(c1);
                        c1=0;
                    }

                }

            }

        }
        bool flag=false,flag2=false;
        if(count<count2)
        {
            for(int i=0;i<v.size();i++)
            {
                if(v[i]==(count2-count))
                {
                    flag=true;
                    break;
                }
            }
            if(flag) {cout<<count2-count<<endl;}
            else {cout<<-1<<endl;}
        }
        else if(count>count2)
        {
            for(int i=0;i<v.size();i++)
            {
                if(v[i]==(count-count2))
                {
                    flag2=true;

                    break;
                }
            }
            if(flag2) {cout<<count-count2<<endl;}
            else {cout<<-1<<endl;}
        }

    }


}

