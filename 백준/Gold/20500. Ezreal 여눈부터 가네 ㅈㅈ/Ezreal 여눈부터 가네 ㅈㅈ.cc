#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
#define MOD 1000000007
using namespace std;

ll n, dp[2020][3];

int main(void) {
    fastio();
    cin >> n;
    dp[0][0] = 1;

    for (int i = 1; i < n; i++) {
        dp[i][0] = (dp[i-1][1] + dp[i-1][2]) % MOD;
        dp[i][1] = (dp[i-1][0] + dp[i-1][2]) % MOD;
        dp[i][2] = (dp[i-1][0] + dp[i-1][1]) % MOD;
    }

    cout << dp[n-1][1];

    return 0;
}