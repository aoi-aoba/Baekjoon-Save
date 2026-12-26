#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int t, m, n, u, v;

int main(void) {
    fastio();
    cin >> t;
    while (t-- > 0) {
        cin >> m;
        for (int i = 0; i < m; i++) cin >> u >> v;
        cin >> n;
        for (int i = 0; i < n; i++) cin >> u >> v;
        
        if (m == n) cout << "yes";
        else cout << "no";
        cout << '\n';
    }
    return 0;
}