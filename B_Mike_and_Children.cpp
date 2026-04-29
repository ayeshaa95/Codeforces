#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    
        int n;
        cin>>n;
        int count=0;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        int mx=*max_element(v.begin(),v.end());
        sort(v.begin(),v.end());
        v.pop_back();
        int j=0;
        while(v.size()!=j)
        {
            if(v[v.size()-1]+v[j]==mx)
            {
                count++;
                v.pop_back();
            }
            j++;
        }
        if(n==2)
        {
            cout<<"1"<<endl;
        }
        else{
            cout<<count<<endl;
        }

    
    

}