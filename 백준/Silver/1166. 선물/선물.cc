#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
#define ld long double
using namespace std;

int n, l, w, h;

bool chk(ld mid) {
    ll a = l / mid, b = w / mid, c = h / mid;
    ll cnt = a * b * c;
    if (cnt >= n) return true;
    else return false;
}

int main(void) {
    fastio();
    cin >> n >> l >> w >> h;

    ld s = 0, e = min({l, w, h}), ans;
    int cnt = 0;
    for (int i = 0; i < 150; i++) {
        ld mid = (s + e) / 2.0;
        if (chk(mid)) {
            s = mid;
            ans = mid;
        } else e = mid;
        cnt++;
    }

    cout.precision(30);
    cout << ans;

    return 0;
}