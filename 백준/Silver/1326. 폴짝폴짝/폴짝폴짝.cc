#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, a, b;

void bfs(int x, const vector<int>& brd, vector<int>& vis) {
    queue<int> q;
    q.push(x);
    vis[x] = 0;

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int i = 1; i <= (n / brd[cur]); i++) {
            int nxt1 = cur + brd[cur] * i,
                nxt2 = cur - brd[cur] * i;
            if (nxt1 > 0 && nxt1 <= n && vis[nxt1] == -1) {
                vis[nxt1] = vis[cur] + 1;
                q.push(nxt1);
            }
            if (nxt2 > 0 && nxt2 <= n && vis[nxt2] == -1) {
                vis[nxt2] = vis[cur] + 1;
                q.push(nxt2);
            }
        }

        if (vis[b] != -1) break;
    }
}

int main(void) {
    fastio();
    cin >> n;

    vector<int> vis(n+1, -1), brd(n+1);
    for (int i = 1; i <= n; i++) cin >> brd[i];
    cin >> a >> b;

    bfs(a, brd, vis);
    cout << vis[b];

    return 0;
}