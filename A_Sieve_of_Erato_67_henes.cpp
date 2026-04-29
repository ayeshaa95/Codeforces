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
        int count=0,count2=0;


        for (int i = 0; i < n; i++)
        {
            cin >> v[i];


        }
        set<int>st(v.begin(),v.end());
        vector<int>v2(st.begin(),st.end());
        for(int i = 0; i < v2.size(); i++)
        {

            if(v2[i]==1)
            {
                count++;
                //break;
            }
            else if(v2[i]==67)
            {
                count2++;
                //break;
            }


        }

        if((count==1 && count2==1) || count2==1)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }


    }
}

