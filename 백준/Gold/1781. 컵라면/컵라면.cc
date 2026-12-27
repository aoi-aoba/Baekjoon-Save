#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, t, c;
vector<pair<int, int>> v;
priority_queue<int, vector<int>, greater<int>> pq;

int main(void) {
    fastio();
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> t >> c;
        v.push_back({t, c});
    }

    sort(v.begin(), v.end());

    for (auto [t, c] : v) {
        pq.push(c);

        if (pq.size() > t) {
            pq.pop();
        }
    }

    long long ans = 0;
    while (!pq.empty()) {
        ans += pq.top();
        pq.pop();
    }

    cout << ans;

    return 0;
}