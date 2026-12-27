#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
using namespace std;

int t, n;
ll dp[65][10];

int main(void) {
    fastio();

    for (int i = 0; i < 10; i++) dp[1][i] = 1;
    for (int i = 0; i < 65; i++) dp[i][0] = 1;

    for (int i = 1; i < 65; i++)
        for (int j = 1; j < 10; j++)
            dp[i][j] = dp[i][j-1] + dp[i-1][j];

    cin >> t;
    while (t-- > 0) {
        cin >> n;
        ll s = 0;
        for (int i = 0; i < 10; i++)
            s += dp[n][i];
        cout << s << '\n';
    }

    return 0;
}