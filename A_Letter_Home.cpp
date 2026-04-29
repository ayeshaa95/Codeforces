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
        
            if(v[i]==1)
            {
                count++;
            }
            else if(v[i]==67)
            {
                count++;
            }
            
        }
        if(count==2)
        {
            count<<"YES"<<endl;
        }
        else 
        {
            cout<<"NO"<<endl;
        }
        
        
    }
}
