#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, t;
vector<int> v;
stack<pair<int, int>> st;

int main(void) {
    fastio();

    cin >> n >> t;
    st.push({t, 1});
    v.push_back(0);
    
    for (int i = 2; i <= n; i++) {
        cin >> t;
        while (!st.empty() && st.top().first < t) st.pop();
        if (st.empty()) v.push_back(0);
        else v.push_back(st.top().second);
        st.push({t, i});
    }

    for (auto a : v) cout << a << ' ';
    return 0;
}