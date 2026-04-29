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
        int arr[n];
        vector<int> v(n);
        int c=0;

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            v[arr[i] - 1] = i + 1;
        }
        for(int i=1;i<n;i++)
        {
            if(v[i-1]%2==0 &&  v[i]%2!=0)
            {

                c++;
            }
            else if(v[i-1]%2!=0 &&  v[i]%2==0)
            {
                c++;
            }
        }
        if(c==n-1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}
