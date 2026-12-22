#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

string s, t;

string revf(string s) {
    s.pop_back();
    return s;
}

string revg(string s) {
    s.pop_back();
    reverse(s.begin(), s.end());
    return s;
}


int main(void) {
    fastio();
    cin >> s >> t;

    while (t.size() != s.size()) {
        if (t[t.size() - 1] == 'A') t = revf(t);
        else t = revg(t);
    }

    if (t == s) cout << 1;
    else cout << 0;

    return 0;
}