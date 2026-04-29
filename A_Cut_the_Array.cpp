#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        vector<int>v;
        
        for(int i=0;i<n;i++)
        {
            int x;cin>>x;
            v.push_back(x);
        }
        int sum=0,sum1=0;
        for(int i=0;i<n;i++)
        {
            sum=sum+v[i];
        }
        for(int i=1;i<=n;i++)
        {
            sum1=sum1+i;
        }
        int a=0,count=0,count1=0,aa;
        for(int i=0;i<n;i++)
        {
            a++;
            if(i!=0 && i!=n-1){
            if(v[i]==a && v[i-1]!=a-1 && v[i+1]!=a+1)
            {
                goto ccc;
            }}
            if(v[i]!=a)
            {
                ccc:
                count++;
            }
            if(v[i]==0 )
            {
                count1++;
                aa=i;
            }
        }
       
        if(count-count1==0 && count==1)
        {
            cout<<"0"<<endl;
            continue;
        }
        else if(count-count1==0)
        {
            cout<<count<<endl;
        }
        else if(count-count1!=0 && count1>1)
        {
            cout<<count<<endl;
        }
        
        else if(count-count1!=0 && count1==1 && sum1-sum==aa+1)
        {

            cout<<count-count1<<endl;
            continue;
        }
        else if(count-count1!=0 && count1==1)
        {

            cout<<count<<endl;
        }



    }
}


















