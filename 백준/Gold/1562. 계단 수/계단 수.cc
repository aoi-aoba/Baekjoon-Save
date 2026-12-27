#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
using namespace std;

ll n, ans = 0;
ll dp[101][10][1 << 10]; // dp[len][fin][mask]

int main(void) {
    fastio();
    cin >> n;

    // init
    for (int i = 1; i < 10; i++)
        dp[1][i][1 << i] = 1; // 0 시작은 안됨

    for (int i = 1; i < n; i++) { // 길이
        for (int j = 0; j < 10; j++) { // 값
            for (int k = 0; k < (1 << 10); k++) { // 마스크
                if (dp[i][j][k] == 0) continue;
                if (j > 0) {
                    dp[i+1][j-1][k | (1 << (j-1))] += dp[i][j][k];
                    dp[i+1][j-1][k | (1 << (j-1))] %= 1000000000ll;
                }
                if (j < 9) {
                    dp[i+1][j+1][k | (1 << (j+1))] += dp[i][j][k];
                    dp[i+1][j+1][k | (1 << (j+1))] %= 1000000000ll;
                }
            }
        }
    }

    for (int j = 0; j < 10; j++)
        ans = (ans + dp[n][j][(1 << 10) - 1]) % 1000000000ll;

    cout << ans;

    return 0;
}