#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, arr[101], sub[101];

int ecd(int a, int b) {
    if (b == 0) return a;
    return ecd(b, a % b);
}

int main(void) {
    fastio();

    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    
    sort(arr, arr + n, greater<int>());

    for (int i = 0; i < n - 1; i++)
        sub[i] = arr[i] - arr[i+1];
    
    int ans = sub[0];
    for (int i = 1; i < n - 1; i++)
        ans = ecd(ans, sub[i]);
    
    for (int i = 2; i <= ans; i++) {
        if (ans % i == 0) cout << i << ' ';
    }
    

    return 0;
}