#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        string s;
        cin>>s;
        string s1=s;
        
        sort(s1.begin(),s1.end());
        if(s1==s)
        {
            cout<<"0"<<endl;
            continue;
        }
        int count=0;
        vector<int>v;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='0')
            {
                count++;
                
            }
            else{
                v.push_back(count);
                count=0;
            }
            if(i==n-1 && s[i]=='0')
            {

                v.push_back(count);
            }
            
        }
        int a=v[0];
        for(int i=0;i<v.size();i++)
        {
            if(v[i]>a)
            {
                a=v[i];
            }
        }
        //cout<<a<<endl;
        int count1=0;
        vector<int>v1;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            {
                count1++;
                
            }
            else{
                v1.push_back(count1);
                count1=0;
            }
            if(i==n-1 && s[i]=='1')
            {

                v1.push_back(count1);
            }
            
        }
        int aa=v1[0];
        for(int i=0;i<v1.size();i++)
        {
            if(v1[i]>aa)
            {
                aa=v1[i];
            }
        }
        //cout<<aa<<endl;
        if(aa<a && aa>1)
        {
            cout<<aa<<endl;
        }
        else
        {
            cout<<a<<endl;
        }
        


    }

}







