#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

string s;

int main(void) {
    fastio();
    cin >> s;
    
    int cnt = 0;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            if ((i + cnt) % 4 != 0)
                cnt += (4 - (i + cnt) % 4);
        }
    }

    cout << cnt;

    return 0;
}