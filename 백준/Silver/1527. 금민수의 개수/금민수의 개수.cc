#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int a, b;

int f(int x) {
    string n = to_string(x);
    int l = n.size();
    int dp[11][2] = {};
    
    dp[0][0] = 0;
    dp[0][1] = 1;

    for (int p = 0; p < l; p++) {
        for (int t = 0; t <= 1; t++) {
            for (int d : {4, 7}) {
                int lm = n[p] - '0';
                if (t && d > lm) continue;
                int nt = t && (d == lm);
                dp[p+1][nt] += dp[p][t];
            }
        }
    }

    return (1 << l) - 2 + dp[l][0] + dp[l][1];
}

int main(void) {
    fastio();
    cin >> a >> b;

    cout << f(b) - f(a-1);

    return 0;
}