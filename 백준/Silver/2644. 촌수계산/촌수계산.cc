#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, m, s, t, x, y;

void bfs(int start, const vector<vector<int>>& adj, vector<int>& vis) {
    queue<int> q;
    q.push(start);
    vis[start] = 0;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int nxt: adj[cur]) {
            if (vis[nxt] != -1) continue;
            vis[nxt] = vis[cur] + 1;
            q.push(nxt);
        }
    }
}

int main(void) {
    fastio();
    cin >> n >> s >> t >> m;
    
    vector<vector<int>> g(n + 1);
    vector<int> v(n + 1, -1);
    
    for (int i = 0; i < m; i++) {
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }

    bfs(s, g, v);
    cout << v[t];

    return 0;
}