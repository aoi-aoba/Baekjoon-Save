#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int x, y;

int main(void) {
    fastio();
    cin >> x >> y;
    cout << (((4 * x + 3 * y) % 2 == 0) ? "possible" : "impossible");
    return 0;
}