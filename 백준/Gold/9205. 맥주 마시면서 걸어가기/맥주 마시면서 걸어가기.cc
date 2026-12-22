#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int t, n, x, y, d;

int bfs(int p, const vector<vector<int>>& adj, vector<int>& vis) {
    queue<int> q;
    vis[p] = 1;
    q.push(p);

    while (!q.empty()) {
        int xp = q.front();
        q.pop();
        for (int i = 0; i < n + 2; i++) {
            if (xp == i) continue;
            if (adj[xp][i] == 1 && vis[i] == 0) {
                q.push(i);
                vis[i] = 1;
                if (i == n + 1) return 1;
            }
        }
    }

    return -1;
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

        vector<vector<int>> adj(n+3);
        vector<int> vis(n+3);
        for (int i = 0; i < n + 2; i++) {
            for (int j = 0; j < n + 2; j++) {
                d = abs(v[i].first - v[j].first) + abs(v[i].second - v[j].second);
                if (d == 0 || d > 1000) adj[i].push_back(-1);
                else adj[i].push_back(1);
            }
        }

        if (bfs(0, adj, vis) == 1) cout << "happy\n";
        else cout << "sad\n";
    }

    return 0;
}