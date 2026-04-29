#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        int n;
        cin >> n;
        vector<int>v(n);
        int count=0;

        for (int i = 0; i < n; i++)
        {
            cin >> v[i];


        }
        for(int i=0;i<n/2;i++)
        {
            if(v[i]!=i+1 )
            {
                swap(v[i],v[(i+1)*2-1]);
                
            }

        }
        if(is_sorted(v.begin(),v.end()))
        {
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        
        


    }
}

