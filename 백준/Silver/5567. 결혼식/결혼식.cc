#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, m, x, y, cnt = 0;

void bfs(int n, const vector<vector<int>>& g, vector<int>& v) {
    queue<int> q;
    q.push(n);
    v[n] = 0;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int nxt: g[cur]) {
            if (v[nxt] != -1) continue;
            v[nxt] = v[cur] + 1;
            q.push(nxt);
        }
    }
}

int main(void) {
    fastio();
    cin >> n >> m;
    vector<vector<int>> g(n + 1);
    vector<int> v(n + 1, -1);

    for (int i = 0; i < m; i++) {
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }

    bfs(1, g, v);
    for (int d: v) if (d == 1 || d == 2) cnt++;
    cout << cnt;

    return 0;
}