#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;cin>>n;
   vector<int>v;
   int count=0;
   for(int i=0;i<n;i++)
   {
    int x;cin>>x;
    v.push_back(x);
   }
   int a=INT_MAX;
   for(int i=0;i<n;i++)
   {
    if(abs(v[i])<a)
    {
        a=abs(v[i]);
    }
   }
   while(a!=0)
   {
    count++;
    a--;
   }
   cout<<count<<endl;
   


}
   
    
