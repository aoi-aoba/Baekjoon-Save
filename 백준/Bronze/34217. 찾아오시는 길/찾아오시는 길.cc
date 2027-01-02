#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int a, b, c, d;

int main(void) {
    fastio();
    cin >> a >> b >> c >> d;
    int x = a + c, y = b + d;
    
    if (x == y) cout << "Either";
    else if (x < y) cout << "Hanyang Univ.";
    else cout << "Yongdap";
    return 0;
}