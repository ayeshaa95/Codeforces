#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {
    int x,k;cin>>x>>k;
    int count=0;
    
    vector<int>v;
    

        for(int i=x;i>=1;i--)
        {
            if(i%k!=0)
            {
                count++;
                v.push_back(i);
               x=x-i;
               i=x+1;
               if(x==0)
               {
                break;
               }                             
            }
        }
    cout<<count<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
     cout<<endl;
    
   }
   


}
   
    
