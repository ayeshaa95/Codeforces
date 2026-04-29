#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;cin>>t;
   while(t--)
   {

    
      int n;cin>>n;
      string s;
      cin>>s;
      string s1;
      int c=0;
      for(int i=1;i<n-1;i++)
      {
        s1=s-s[i];
        for(int j=0;j<s1.size();j++)
        {
            if(s[i]==s1.substr(j,1))
            {
                cout<<"Yes"<<endl;
                c=0;
                break;
        }
            else{
                c=1;
            }
        }
      }
      if(c==1)
      {
        cout<<"No"<<endl;
      }

   }
    
   }
   



   
    
