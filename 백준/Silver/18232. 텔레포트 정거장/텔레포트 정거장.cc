#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, m, s, e, x, y;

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
        }
    }
}

int main(void) {
    fastio();
    cin >> n >> m >> s >> e;
    
    vector<vector<int>> adj(n+1);
    vector<int> vis(n+1, -1);

    for (int i = 0; i < m; i++) {
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    adj[1].push_back(2);
    for (int i = 2; i < n; i++) {
        adj[i].push_back(i-1);
        adj[i].push_back(i+1);
    }
    adj[n].push_back(n-1);

    bfs(s, adj, vis);
    cout << vis[e];

    return 0;
}