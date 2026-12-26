#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;
using S = set<int>;

int k, n, m, a, b, s;

int main(void) {
    fastio();
    cin >> k;
    
    for (int t = 1; t <= k; t++) {
        cin >> n >> m;
        vector<S> v(n + 1);
        for (int i = 0; i < m; i++) {
            cin >> a >> b;
            v[a].insert(b);
            v[b].insert(a);
        }

        cin >> s;
        cout << "Data Set " << t << ":\n";
        for (int i: v[s]) cout << i << ' ';
        cout << "\n\n";
    }

    return 0;
}