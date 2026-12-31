#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, m, a, b, x, cnt = 0;

void bfs(vector<vector<int>>& g) {
    queue<int> q;
    vector<int> vis(n+1, -1);

    q.push(x);
    vis[x] = 1;

    while (!q.empty()) {
        auto cur = q.front();
        q.pop();

        for (auto nxt: g[cur]) {
            if (vis[nxt] != -1) continue;
            q.push(nxt);
            vis[nxt] = 1;
        }
    }

    for (int i : vis) if (i == 1) cnt++;
}

int main(void) {
    fastio();
    cin >> n >> m;
    vector<vector<int>> g(n+1);
    
    for (int i = 0; i < m; i++) {
        cin >> a >> b;
        g[b].push_back(a);
    }

    cin >> x;
    bfs(g);
    cout << cnt - 1;

    return 0;
}