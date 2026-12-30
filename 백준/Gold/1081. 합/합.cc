#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
using namespace std;

ll lw, up;

ll go(ll x) {
    if (x <= 0) return 0;
    string X = to_string(x);
    int L = X.size();

    ll dp[11][101][2] = {};
    dp[0][0][1] = 1;
    // dp[len][digitsum][tight], max(digitsum) = 1+9*9=82

    for (int l = 0; l < L; l++) {
        for (int t = 0; t <= 1; t++) {
            for (int d = 0; d < 10; d++) {
                int lm = X[l] - '0';
                if (t && (d > lm)) continue;
                int nt = t && (d == lm);
                for (int s = 0; s <= 9 * l; s++)
                    dp[l+1][s+d][nt] += dp[l][s][t];
            }
        }
    }
    
    ll ret = 0;
    for (int x = 1; x <= 82; x++)
        ret += x * (dp[L][x][0] + dp[L][x][1]);
    
    return ret;
}

int main(void) {
    fastio();
    cin >> lw >> up;
    cout << go(up) - go(lw - 1);
    return 0;
}