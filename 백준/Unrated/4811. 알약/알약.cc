#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
using namespace std;

ll t, n, dp[31];

int main(void) {
    fastio();
    dp[0] = dp[1] = 1;
    dp[2] = 2;

    for (int i = 3; i < 31; i++) {
        for (int j = 0; j < i; j++)
            dp[i] += dp[j] * dp[i - j - 1];
    }

    while (true) {
        cin >> n;
        if (n == 0) break;
        cout << dp[n] << '\n';
    }

    return 0;
}