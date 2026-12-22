#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int t, n, x, y, d;

int bfs(int p, vector<int>& vis, const vector<pair<int,int>>& v) {
    queue<int> q;
    vis[p] = 1;
    q.push(p);

    while (!q.empty()) {
        int xp = q.front();
        q.pop();
        for (int i = 0; i < n + 2; i++) {
            if (xp == i) continue;
            d = abs(v[xp].first - v[i].first) + abs(v[xp].second - v[i].second);

            if (d <= 1000 && vis[i] == 0) {
                q.push(i);
                vis[i] = 1;
            }
        }
    }

    if (vis[n + 1] == 1) return 1;
    else return -1;
}

int main(void) {
    fastio();

    cin >> t;
    while (t-- > 0) {
        cin >> n;
        vector<pair<int, int>> v;
        for (int i = 0; i < n + 2; i++) {
            cin >> x >> y;
            v.push_back({x, y});
        }

        vector<int> vis(n+3);
        if (bfs(0, vis, v) == 1) cout << "happy\n";
        else cout << "sad\n";
    }

    return 0;
}