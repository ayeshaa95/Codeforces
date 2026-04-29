#include <bits/stdc++.h>
using namespace std;
int main()
{
    
    
        int n;
        cin >> n;
        vector<long long>v(n);
       
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];


        }
        sort(v.begin(),v.end());
        vector<long long>v1;
        vector<long long>v2;
        for (int i = 0; i < n/2; i++)
        {
            v1.push_back(v[i]);



        }
        
        for (int i = n-1; i >=n/2; i--)
        {
            v2.push_back(v[i]);



        }
        
        vector<long long>v3;
        for (int i = 0; i < n/2; i++)
        {
            v3.push_back(v1[i]);
            v3.push_back(v2[i]);
            




        }
        if(n%2==1)
        {
            v3.push_back(v2[v2.size()-1]);
        }


        for (int i = 0; i < n; i++)
        {
            cout<<v3[i]<<" ";
            




        }
        
        


    
}

