#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define MOD 1000000007
#define ll long long
using namespace std;

ll n, m, k, t, dp[101][1010]; // dp[len][rem]
vector<int> v;

int main(void) {
    fastio();
    cin >> n >> m >> k;
    for (int i = 0; i < n; i++) {
        cin >> t;
        v.push_back(t);
    }

    for (int vn: v) {
        if (vn == 0) continue;
        dp[1][vn % k]++;
    }

    for (int l = 1; l < m; l++) {
        for (int r = 0; r < k; r++) {
            if (dp[l][r] == 0) continue;
            for (int d: v) {
                ll nr = (10 * r + d) % k;
                dp[l+1][nr] = (dp[l+1][nr] + dp[l][r]) % MOD;
            }
        }
    }

    cout << dp[m][0];
    
    return 0;
}