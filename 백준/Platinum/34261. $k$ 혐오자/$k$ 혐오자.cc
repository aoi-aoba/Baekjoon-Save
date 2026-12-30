#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
#define MOD 1000000007
using namespace std;

ll k, L, cnt[101010][2], sum[101010][2];
string n;

int main(void) {
    fastio();
    cin >> k >> n;
    L = n.size();

    // init
    cnt[0][1] = 1;
    sum[0][1] = 0;

    for (int l = 0; l < L; l++) {
        for (int t = 0; t <= 1; t++) {
            for (int d = 0; d < 10; d++) {
                int lim = n[l] - '0'; // 상한
                if (t && (d > lim)) continue;
                int nt = t && (d == lim);

                cnt[l+1][nt] = (cnt[l+1][nt] + cnt[l][t]) % MOD;

                if (d == k) sum[l+1][nt] = (sum[l+1][nt] + sum[l][t]) % MOD;
                else sum[l+1][nt] = (sum[l+1][nt] + 10 * sum[l][t] + d * cnt[l][t]) % MOD;
            }
        }
    }

    cout << (sum[L][0] + sum[L][1]) % MOD;

    return 0;
}