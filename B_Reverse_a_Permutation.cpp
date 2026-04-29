#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        vector<int>v(n);
        vector<int>v2;
       
       for(int i=0;i<n;i++)
       {
        cin>>v[i];
        v2.push_back(v[i]);
    

       }
       vector<int>v1;
       //int count=0;
       vector<int>v3;
       int xx,yy,zz;
       reverse(v2.begin(),v2.end());
       if(is_sorted(v2.begin(),v2.end()))
       {

        for(int i=0;i<n;i++)
        {
            cout<<v[i]<<" ";
        }
        cout<<endl;
        continue;

       }

       if(v[n-1]==n)
       {
        //sort(v.begin(),v.end());
        reverse(v.begin(),v.end());
        for(int i=0;i<n;i++)
        {
            cout<<v[i]<<" ";
        }
        cout<<endl;
       }
       
       else if(v[0]==n)
       {
       
        for(int i=1;i<n;i++)
        {
            
            if(v[i]!=v[i-1]-1)
            {
                xx=i;
                yy=v[i-1]-1;
                break;
            }
           
            
        }
        for(int i=xx;i<n;i++)
        {
            
            if(v[i]==yy)
            {
                v3.push_back(v[i]);
                zz=i;
                break;
            }
            else{

                v3.push_back(v[i]);
            }
        }
        for(int i=0;i<xx;i++)
        {
            cout<<v[i]<<" ";
        }
        reverse(v3.begin(),v3.end());
        for(int i=0;i<v3.size();i++)
        {
            cout<<v3[i]<<" ";
        }
        for(int i=zz+1;i<n;i++)
        {
            cout<<v[i]<<" ";
        }
        cout<<endl;
       }
       else{

        for(int i=0;i<n;i++)
        {
            if(v[i]==n)
        {
            v1.push_back(v[i]);
            xx=i;
            break;
        }
        else{
            v1.push_back(v[i]);
        }
        }
        reverse(v1.begin(),v1.end());
        for(int i=0;i<v1.size();i++)
        {
            cout<<v1[i]<<" ";
        }
        for(int i=xx+1;i<v.size();i++)
        {
            cout<<v[i]<<" ";
        }
        cout<<endl;
       }

       

        

    }


}

