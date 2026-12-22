#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

vector<int> v, bag;
int n, k;

int main(void) {
    fastio();
    cin >> n >> k;

    v.push_back(1);
    for (int i = 1; i <= 24; i++)
        v.push_back(v[i - 1] * 2);

    int idx = v.size() - 1;
    for (idx; idx >= 0; idx--) {
        if (n >= v[idx]) {
            bag.push_back(v[idx]);
            n -= v[idx];
        }
    }

    if (bag.size() <= k) {
        cout << 0;
        return 0;
    }

    for (int i = 0; i < k - 1; i++) bag[i] = 0;
    int s = 0;
    for (auto b : bag) s += b;
    cout << bag[k - 1] * 2 - s;

    return 0;
}