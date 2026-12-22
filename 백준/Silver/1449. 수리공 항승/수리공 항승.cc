#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

int n, l, res = 0, pipes[1010], tasks[1010];

int main(void) {
    fastio();

    cin >> n >> l;
    for (int i = 0; i < n; i++)
        cin >> tasks[i];
    
    sort(tasks, tasks + n);

    for (int i = 0; i < n; i++) {
        int t = tasks[i];
        if (pipes[t] == 0) {
            res++;
            for (int j = 0; j < l; j++) {
                if (t + j < 1010) pipes[t + j] = 1;
            }
        }
    }

    cout << res;

    return 0;
}