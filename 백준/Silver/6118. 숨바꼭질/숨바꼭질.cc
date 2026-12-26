#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, m, a, b, ans = -1, d_max = 0, cnt = 0;

void bfs(int s, const vector<vector<int>>& adj, vector<int>& vis) {
    queue<int> q;
    q.push(s);
    vis[s] = 0;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int nxt: adj[cur]) {
            if (vis[nxt] != -1) continue;
            vis[nxt] = vis[cur] + 1;
            q.push(nxt);
            d_max = max(d_max, vis[nxt]);
        }
    }
}

int main(void) {
    fastio();
    
    cin >> n >> m;
    vector<vector<int>> adj(n+1);
    vector<int> vis(n+1, -1);

    for (int i = 0; i < m; i++) {
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    bfs(1, adj, vis);

    for (int i = 1; i <= n; i++) {
        if (vis[i] == d_max) {
            if (ans == -1) ans = i;
            cnt++;
        }
    }

    cout << ans << ' ' << d_max << ' ' << cnt;

    return 0;
}