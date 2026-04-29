#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        int n, q;
        cin >> n >> q;
        vector<int> v1(n);
        vector<int> v2(n);
        int l, r;
        for (int i = 0; i < n; i++)
        {
            cin >> v1[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> v2[i];
        }
        for (int i = 0; i < q; i++)
        {
            cin >> l >> r;
        }
    }
}
