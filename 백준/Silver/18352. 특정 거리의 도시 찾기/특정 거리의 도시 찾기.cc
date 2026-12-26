#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, m, k, x, a, b;

void bfs(int s, vector<vector<int>>& adj, vector<int>& vis) {
    queue<int> q;
    q.push(s);
    vis[s] = 0;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int nxt: adj[cur]) {
            if (vis[nxt] != -1 || vis[cur] > k) continue;
            vis[nxt] = vis[cur] + 1;
            q.push(nxt);
        }
    }
}

int main(void) {
    fastio();
    cin >> n >> m >> k >> x;
    vector<vector<int>> adj(n + 1);
    vector<int> vis(n + 1, -1);

    for (int i = 0; i < m; i++) {
        cin >> a >> b;
        adj[a].push_back(b);
    }

    bfs(x, adj, vis);
    
    int cnt = 0;
    for (int i = 1; i < n + 1; i++) {
        if (vis[i] == k) {
            cnt++;
            cout << i << '\n';
        }
    }

    if (cnt == 0) cout << -1;

    return 0;
}