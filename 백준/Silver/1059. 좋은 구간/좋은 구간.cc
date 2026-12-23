#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int L, n, s, e;

int main(void) {
    fastio();
    cin >> L;
    vector<int> v(L);

    for (int i = 0; i < L; i++)
        cin >> v[i];
    v.push_back(0);

    cin >> n;
    bool b = true;

    sort(v.begin(), v.end());
    for (int i = 1; i < L + 1; i++) {
        if (n == v[i]) b = false;
        else if (n < v[i]) {
            s = v[i - 1] + 1;
            e = v[i] - 1;
            break;
        }
    }

    if (b) cout << (n - s) * (e - n + 1) + (e - n);
    else cout << 0;

    return 0;
}