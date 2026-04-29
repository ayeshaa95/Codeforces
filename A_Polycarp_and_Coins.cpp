#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<pair<int, int>> movies(n);
    for (int i = 0; i < n; ++i) {
        cin >> movies[i].second >> movies[i].first; // (end, start)
    }

    sort(movies.begin(), movies.end()); // Sort by end time

    multiset<int> members(k, 0); // All members available at time 0
    int count = 0;

    for (auto [end, start] : movies) {
        auto it = members.upper_bound(start);
        if (it == members.begin()) continue;
        --it;
        members.erase(it);
        members.insert(end);
        count++;
    }

    cout << count << endl;
    return 0;
}
