#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, m, a, b;

bool dfs(const vector<vector<int>>& adj, int x, vector<int>& vis) {    
    if (vis[x] == 5) return true;
    
    for (int nxt: adj[x]) {
        if (vis[nxt] != -1) continue;
        vis[nxt] = vis[x] + 1;
        if (dfs(adj, nxt, vis) == 1) return true;
        vis[nxt] = -1;
    }

    return false;
}

int main(void) {
    fastio();
    cin >> n >> m;
    vector<vector<int>> adj(n);
    for (int i = 0; i < m; i++) {
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> vis(n+1, -1);
    for (int i = 0; i < n; i++) {
        vis[i] = 1;
        if (dfs(adj, i, vis)) {
            cout << 1;
            return 0;
        }
        vis[i] = -1;
    }

    cout << 0;
    return 0;
}