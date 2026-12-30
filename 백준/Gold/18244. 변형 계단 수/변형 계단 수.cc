#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define MOD 1000000007
#define ll long long
using namespace std;

ll n, dp[101][10][5]; // dp[len][fin][cont]

int main(void) {
    fastio();
    cin >> n;

    for (int f = 0; f < 10; f++) dp[1][f][0] = 1;

    for (int l = 1; l < n; l++) {
        for (int f = 0; f < 10; f++) {
            if (f > 0) {
                // cont 3(dec 1) from none, inc 1, inc 2 & cont 4(dec 2) from cont 3(dec 1)
                dp[l+1][f-1][3] = (dp[l+1][f-1][3] + dp[l][f][2] + dp[l][f][1] + dp[l][f][0]) % MOD;
                dp[l+1][f-1][4] = (dp[l+1][f-1][4] + dp[l][f][3]) % MOD;
            }
            if (f < 9) {
                // cont 1(inc 1) from none, cont 3, 4(dec 1, 2) & cont 2(inc 2) from cont 1
                dp[l+1][f+1][1] = (dp[l+1][f+1][1] + dp[l][f][3] + dp[l][f][4] + dp[l][f][0]) % MOD;
                dp[l+1][f+1][2] = (dp[l+1][f+1][2] + dp[l][f][1]) % MOD;
            }
        }
    }

    ll ans = 0;
    for (int f = 0; f < 10; f++) {
        for (int c = 0; c < 5; c++) {
            ans = (ans + dp[n][f][c]) % MOD;
        }
    }

    cout << ans;

    return 0;
}