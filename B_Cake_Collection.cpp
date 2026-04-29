#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--)
    {

        int n,m;
        cin>>n>>m;
        vector<int>v;
        for(int i=0;i<n;i++)
        {
            int x;cin>>x;
            v.push_back(x);
        }
        sort(v.begin(),v.end());
        // int sum=0;
        // int a=INT_MIN;
        // int b=0;
        // for(int i=0;i<n;i++)
        // {
        //     if(v[i]>a)
        //     {
        //         a=v[i];
        //         b=i;
        //     }
        // }
        sum=sum+v[v.size()-1];
        int c=v.size()-2;
        int d=n-1;
        for(int i=2;i<=m;i=i*2)
        {

            if(d!=0){
            
            sum=sum+i*v[c];
            c--;
            d--;
            }
            else{
                sum=sum+(i/2)*2;
            }

        }



    }

}
   



   
    
