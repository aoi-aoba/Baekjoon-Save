#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
using namespace std;

int x, n;
ll t, arr[252525];
vector<ll> v;

int main(void) {
    fastio();
    cin >> x >> n >> t;
    arr[1] = t;
    for (int i = 2; i <= x; i++) {
        cin >> t;
        arr[i] = arr[i - 1] + t;
    }

    for (int i = 0; i <= x; i++) {
        if (i + n > 250000) break;
        v.push_back(arr[i + n] - arr[i]);
    }

    sort(v.begin(), v.end());

    int mx = v[v.size() - 1];
    if (mx == 0) cout << "SAD";
    else {
        cout << mx << '\n';
        cout << count(v.begin(), v.end(), v[v.size() - 1]);
    }

    return 0;
}