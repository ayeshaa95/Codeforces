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
        string s;
        cin >> s;

        int cnt = 0;
        int one = 0;
        int c = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                c++;
            }
        }
        if (c == 0)
        {

            if (n % 3 != 0)
            {
                one = one + (n / 3) + 1;
            }
            else
            {
                one = one + (n / 3);
            }
            cout<<one<<endl;
            continue;
        }
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '0' && i == n - 1)
            {
                cnt++;
                if (cnt >= 2)
                {
                    if (cnt % 4 != 0)
                    {
                        one = one + (cnt / 4) + 1;
                    }
                    else
                    {
                        one = one + (cnt / 4);
                    }
                }
                else if (cnt == 1 && n == 1)
                {
                    one++;
                }
                // one++;
                //  cnt=0;
            }
            else if (s[i] == '0')
            {
                cnt++;
            }
            else if (s[i] == '1')
            {
                if (one != 0)
                {
                    if (cnt >= 3)
                    {
                        if (cnt % 5 != 0)
                        {
                            one = one + (cnt / 5) + 1;
                        }
                        else
                        {
                            one = one + (cnt / 5);
                        }
                    }
                }
                else if (cnt >= 2)
                {
                    if (cnt % 4 != 0)
                    {
                        one = one + (cnt / 4) + 1;
                    }
                    else
                    {
                        one = one + (cnt / 4);
                    }
                }
                one++;
                cnt = 0;
            }
        }
        cout << one << endl;
    }
}
