#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

const int MAX = 1001;
int n, m, a, b, inDeg[MAX], res[MAX];
vector<int> adj[MAX];
queue<int> q;

int main(void) {
    fastio();
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        cin >> a >> b;
        adj[a].push_back(b);
        inDeg[b]++;
    }

    for (int i = 1; i <= n; i++) {
        if (inDeg[i] == 0) q.push(i);
        res[i] = 1;
    }

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int i = 0; i < adj[cur].size(); i++) {
            int nxt = adj[cur][i];
            inDeg[nxt]--;
            if (inDeg[nxt] == 0) {
                q.push(nxt);
                res[nxt] = max(res[nxt], res[cur] + 1);
            }
        }
    }

    for (int i = 1; i <= n; i++) cout << res[i] << ' ';

    return 0;
}