#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int c, k;

int main(void) {
    fastio();
    cin >> c >> k;

    int p = 1;
    for (int i = 0; i < k; i++) p *= 10;

    int d = c / p;
    int u = d + 1;

    d *= p;
    u *= p;

    if (abs(d-c) < abs(u-c)) cout << d;
    else cout << u;

    return 0;
}