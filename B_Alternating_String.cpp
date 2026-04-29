#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        string s;
        cin >> s;
        string s1, s2;

        int c = 0;
        for (int i = 0; i < s.size() - 1; i++)
        {
            if (s.substr(i, 2) == "aa" || s.substr(i, 2) == "bb")
            {

                c++;
                i++;
            }
        }
        int xx = (s.size() / 4) + (s.size() % 4);
        if (c > 2)
            cout << "NO" << endl;
        else if (c <= 1)
            cout << "YES" << endl;
        else
        {
            for (int i = 0; i < xx; i++)
            {
                if (s.substr(i, 4) == "aabb" || s.substr(i, 4) == "bbaa")
                {

                    cout << "YES" << endl;
                    break;
                }
                else
                    {
                        if(i==xx-1)
                        cout << "NO" << endl;
                    }
                
            }

        }
    }
}
