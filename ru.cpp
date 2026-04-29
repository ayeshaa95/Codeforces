#include <bits/stdc++.h>
using namespace std;
#define ll long long
void solve()
{

    ll n, q;
    cin >> n >> q;
    ll arr[n];
    bool flag;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<int>v;
    while (q--)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        bool state;
        if (a == 1)
        {
            arr[b - 1] = c;
        }
        else
        {
            for (int i = b; i < c - 1; i++)
            {
                if (arr[i] >= arr[i + 1] && arr[i] >= arr[i - 1])
                {
                    v.push_back(1);
                    state = true;
                }
                else if (arr[i] <= arr[i + 1] && arr[i] <= arr[i - 1])
                {

                    v.push_back(0);
                    state = true;
                }
                else
                {
                    state = false;
                    break;
                }
            }
            if (state)
            {
                for(int i=0;i<v.size()-1;i++)
                {
                    if(v[i]==v[i+1]) 
                    {
                        flag=false;
                        break;
                    }
                    else flag=true;
                }
                if(flag) cout<<"YES"<<endl;
                else cout<<"NO"<<endl;
            }
            else
            {
                cout << "NO" << endl;
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    solve();
}