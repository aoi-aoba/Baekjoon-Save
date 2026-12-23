#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int r, n, rs = 0, ms = 0, c[51][3];
string s, t;

int scr(int m, int y) {
    if (m == y) return 1;
    if ((m == 'S' && y == 'P') || (m == 'P' && y == 'R') ||
        (m == 'R' && y == 'S')) return 2;
    return 0; 
}

int main(void) {
    fastio();
    cin >> r >> s >> n;
    for (int i = 0; i < n; i++) {
        cin >> t;
        for (int j = 0; j < r; j++) {
            rs += scr(s[j], t[j]);
            if (t[j] == 'S') c[j][0]++;
            else if (t[j] == 'P') c[j][1]++;
            else c[j][2]++;
        }
    }

    for (int i = 0; i < r; i++) {
        int x = c[i][0] * 2 + c[i][2] * 1;
        int y = c[i][1] * 2 + c[i][0] * 1;
        int z = c[i][2] * 2 + c[i][1] * 1;
        ms += max(x, max(y, z));
    }

    cout << rs << '\n' << ms;

    return 0;
}