#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int r, c, f[51][51], w[51][51], v[51][51];
// fieldmap, watervisit, visit
int dx[4] = {0, 0, -1, 1}, dy[4] = {-1, 1, 0, 0};
int er, ec, sr, sc;
vector<pair<int, int>> wv; // waterstartvector
string s;

void wbfs() {
    queue<tuple<int, int, int>> q;
    for (auto [a, b]: wv) {
        w[a][b] = -1;
        q.push({a, b, 0});
    }
    
    while (!q.empty()) {
        auto [xr, xc, xt] = q.front();
        w[xr][xc] = xt;
        q.pop();
        
        for (int i = 0; i < 4; i++) {
            int nr = xr + dx[i], nc = xc + dy[i];
            if (nr < 0 || nc < 0 || nr >= r || nc >= c) continue;
            if (f[nr][nc] == '*' || f[nr][nc] == 'X') continue;
            if (f[nr][nc] == 'D' || w[nr][nc] > 0) continue;

            q.push({nr, nc, xt + 1});
            w[nr][nc] = xt + 1;
        }
    }
}

int bfs() {
    queue<tuple<int, int, int>> q;
    v[sr][sc] = -1;
    q.push({sr, sc, 0});
    
    while (!q.empty()) {
        auto [xr, xc, xt] = q.front();
        v[xr][xc] = xt;
        q.pop();
        
        for (int i = 0; i < 4; i++) {
            if (v[er][ec] != 0) continue;

            int nr = xr + dx[i], nc = xc + dy[i];
            if (nr < 0 || nc < 0 || nr >= r || nc >= c) continue;
            if (f[nr][nc] == '*' || f[nr][nc] == 'X' || v[nr][nc] != 0) continue;
            if (w[nr][nc] <= xt + 1 && w[nr][nc] > 0) continue;

            q.push({nr, nc, xt + 1});
            v[nr][nc] = xt + 1;
        }

        if (v[er][ec] != 0) break;
    }

    if (v[er][ec] == 0) return -1;
    else return v[er][ec];
}

int main(void) {
    fastio();
    cin >> r >> c;
    
    for (int i = 0; i < r; i++) {
        cin >> s;
        for (int j = 0; j < c; j++) {
            f[i][j] = s[j];
            if (f[i][j] == 'D') er = i, ec = j;
            if (f[i][j] == 'S') sr = i, sc = j;
            if (f[i][j] == '*') wv.push_back({i, j});
        }
    }

    wbfs();
    int res = bfs();
    if (res == -1) cout << "KAKTUS";
    else cout << res;
    return 0;
}