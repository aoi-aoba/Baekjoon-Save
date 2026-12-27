#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, res;
string s;
vector<int> v;
unordered_map<char, int> mp;

int main(void) {
    fastio();
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> s;
        for (int j = 0; j < s.size(); j++) {
            int sz = 1;
            for (int k = 1; k < s.size() - j; k++) sz *= 10;
            mp[s[j]] += sz;
        }
    }

    for (auto& [ch, val]: mp) v.push_back(val);
    sort(v.begin(), v.end(), greater<>());

    for (int i = 0; i < v.size(); i++)
        res += v[i] * (9 - i);

    cout << res;
    
    return 0;
}