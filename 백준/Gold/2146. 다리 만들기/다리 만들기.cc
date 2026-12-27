#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, mp[101][101], vs[101][101], cnt = 0, dmin = 1000;
int dx[4] = {0, 0, -1, 1}, dy[4] = {-1, 1, 0, 0};

void bridgebfs() {
    queue<pair<int, int>> q;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (mp[i][j] != 0)
                q.push({i, j});

    while (!q.empty()) {
        auto [xr, xc] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++) {
            int nr = xr + dx[i], nc = xc + dy[i];
            if (nr < 0 || nc < 0 || nr >= n || nc >= n) continue;
            if (mp[nr][nc] == 0) { // 아무도 확장 안 했으면
                mp[nr][nc] = mp[xr][xc];
                vs[nr][nc] = vs[xr][xc] + 1;
                q.push({nr, nc});
            } else if (mp[nr][nc] != mp[xr][xc]) { // 시작한 섬과 지금 온 곳의 값이 다르면
                dmin = min(vs[xr][xc] + vs[nr][nc], dmin);
            } else continue;
        }
    }
}

void worldbfs(int r, int c) {
    queue<pair<int, int>> q;
    q.push({r, c});
    mp[r][c] = cnt;

    while (!q.empty()) {
        auto [xr, xc] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++) {
            int nr = xr + dx[i], nc = xc + dy[i];
            if (nr < 0 || nc < 0 || nr >= n || nc >= n) continue;
            if (mp[nr][nc] != -1) continue;
            
            q.push({nr, nc});
            mp[nr][nc] = cnt;
        }
    }
}

int main(void) {
    fastio();
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mp[i][j];
            mp[i][j] *= -1; // 섬 번호를 위해
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (mp[i][j] == -1) { 
                cnt++;
                worldbfs(i, j);
            }
        }
    }

    bridgebfs();
    cout << dmin;
    return 0;
}