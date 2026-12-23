#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ull unsigned long long
using namespace std;

ull n, m, l = 1e9+7, r = 0, ans, arr[101010];

int main(void) {
    fastio();
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        l = min(arr[i], l);
        r = max(arr[i], r);
    }

    r *= m;
    ans = r;

    while (l <= r) {
        ull tot = 0, mid = (l + r) / 2;

        for (int i = 0; i < n; i++)
            tot += mid / arr[i];

        if (m <= tot) {
            r = mid - 1;
            ans = min(ans, mid);
        } else l = mid + 1;
    }

    cout << ans;
    return 0;
}