#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
using namespace std;

ll n, sa = 0, arr[6], s[3];

int main(void) {
    fastio();
    cin >> n;
    for (int i = 0; i < 6; i++)
        cin >> arr[i];

    // n = 1의 예외처리
    if (n == 1) {
        for (int i = 0; i < 6; i++)
            sa += arr[i];
        sort(arr, arr+6);
        cout << sa - arr[5];      
        return 0;
    }

    // 대면 최소조합
    for (int i = 0; i < 3; i++)
        s[i] = min(arr[i], arr[5-i]);
    
    sort(s, s+3);

    // 보이는 면 개수
    ll ones = 5 * n * n - 16 * n + 12;
    ll twos = 8 * n - 12;
    ll res = ones * s[0] + twos * (s[0] + s[1]) + 4 * (s[0] + s[1] + s[2]);

    cout << res;
    return 0;
}