#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, j, k;
        cin >> n >> j >> k;
        vector<int> v(n);
        for(int i = 0; i < n; i++) {
            cin >> v[i];
        }

        int target = v[j - 1];  // strength of player j
        int stronger = 0;

        // Count players with strength strictly greater than player j
        for(int i = 0; i < n; i++) {
            if(v[i] > target) {
                stronger++;
            }
        }

        // If number of stronger players is <= number of eliminations possible
        if(stronger <= n - k) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
