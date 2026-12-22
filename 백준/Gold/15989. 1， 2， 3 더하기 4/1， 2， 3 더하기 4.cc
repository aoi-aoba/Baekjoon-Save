#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
using namespace std;

ll dp[10101][4], t, n;

int main(void) {
    fastio();

    dp[1][1] = 1, dp[1][2] = 0, dp[1][3] = 0;
    dp[2][1] = 1, dp[2][2] = 1, dp[2][3] = 0;
    dp[3][1] = 2, dp[3][2] = 0, dp[3][3] = 1;

    for (int i = 4; i <= 10000; i++) {
        dp[i][1] = dp[i-1][1] + dp[i-1][2] + dp[i-1][3];
        dp[i][2] = dp[i-2][2] + dp[i-2][3];
        dp[i][3] = dp[i-3][3];
    }

    cin >> t;
    while (t-- > 0) {
        cin >> n;
        cout << dp[n][1] + dp[n][2] + dp[n][3] << '\n';
    }

    return 0;
}