#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
using namespace std;

ll n, k, dp[31][1 << 3], pwr[31];
string ans = "";
// dp[len][bit] - 3bit for (7)(5)(3) with odd 1, even 0

int main(void) {
    fastio();
    cin >> n >> k;

    // init
    dp[0][0] = 1;
    pwr[0] = 1;
    for (int i = 1; i < 31; i++)
        pwr[i] = 3 * pwr[i-1];

    // dp
    for (int l = 0; l < n; l++) {
        for (int d = 0; d <= 2; d++) {
            for (int m = 0; m < (1 << 3); m++)
                dp[l+1][m ^ (1 << d)] += dp[l][m];
        }
    }

    // find
    int mask = 0, r = n;
    while (r-- > 0) {
        for (int d = 2; d >= 0; d--) {
            int nm = mask ^ (1 << d);
            ll cnt = pwr[r] - dp[r][nm];

            if (k > cnt) {
                k -= cnt;
            } else {
                mask = nm;
                ans += '3' + 2 * d;
                break;
            }
        }
    }

    cout << ans;
    return 0;
}