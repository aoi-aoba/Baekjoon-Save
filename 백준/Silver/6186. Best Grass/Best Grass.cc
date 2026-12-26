#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int r, c, f[101][101], v[101][101], cnt = 0;
int dx[4] = {0, 0, -1, 1}, dy[4] = {-1, 1, 0, 0};
vector<pair<int, int>> vt;
string s;

void bfs(pair<int, int> p) {
    queue<pair<int, int>> q;
    q.push(p);
    v[p.first][p.second]++;

    while (!q.empty()) {
        auto [px, py] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++) {
            int nx = px + dx[i], ny = py + dy[i];
            if (nx < 0 || ny < 0 || nx >= r || ny >= c) continue;
            if (v[nx][ny] > 0 || f[nx][ny] == '.') continue;
            q.push({nx, ny});
            v[nx][ny]++;
        }
    }
}

int main(void) {
    fastio();
    cin >> r >> c;
    for (int i = 0; i < r; i++) {
        cin >> s;
        for (int j = 0; j < c; j++) {
            f[i][j] = s[j];
            if (s[j] == '#') vt.push_back({i, j});
        }
    }

    for (auto p: vt) {
        if (v[p.first][p.second]) continue;
        bfs(p);
        cnt++;
    }

    cout << cnt;
    return 0;
}