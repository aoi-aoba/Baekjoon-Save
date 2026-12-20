#include <bits/stdc++.h>
#define fastio ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define ll long long
using namespace std;

int n, k;
int aq[101][101], var[53][36], idx[36]; // aq[pos][digit]
string as[101];
string digit = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

bool cmp(int a, int b) {
    for (int i = 52; i >= 0; i--) {
        if (var[i][a] > var[i][b]) return true;
        else if (var[i][b] > var[i][a]) return false;
    }
    return false;
}

int main(void) {
    fastio;

    // 입력 전처리
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> as[i];
        for (int j = as[i].size() - 1; j >= 0; j--) {
            int d = (as[i][j] >= '0' && as[i][j] <= '9') ? 
                    as[i][j] - '0' : as[i][j] - 'A' + 10;
            aq[as[i].size() - 1 - j][d]++;
        }
    }
    cin >> k;

    // 문자별 전체 증가량
    for (int i = 0; i < 36; i++) { // Z = 35
        for (int j = 0; j <= 50; j++) {
            if (aq[j][i] == 0) continue;
            int dx = 35 - i;
            int v = dx * aq[j][i];
            var[j][i] += v;
        }
        for (int j = 0; j < 52; j++) {
            if (var[j][i] >= 36) {
                int cy = var[j][i] / 36;
                var[j][i] %= 36;
                var[j + 1][i] += cy;
            }
        }
    }

    // 우선순위 정렬
    for (int i = 0; i < 36; i++) idx[i] = i;
    sort(idx, idx+36, cmp);

    // 치환
    for (int i = 0; i < k; i++) {
        int t = idx[i];
        if (t == 35) continue;
        for (int j = 0; j < 50; j++) {
            aq[j][35] += aq[j][t];
            aq[j][t] = 0;
        }
    }

    // 합
    int sum[53] = {0};
    for (int j = 0; j < 50; j++) {
        int s = 0;
        for (int i = 0; i < 36; i++) {
            s += aq[j][i] * i;
        }
        sum[j] += s;
        if (sum[j] >= 36) {
            int cy = sum[j] / 36;
            sum[j] %= 36;
            sum[j + 1] += cy;
        }
    }

    for (int j = 50; j < 52; j++) {
        if (sum[j] >= 36) {
            int cy = sum[j] / 36;
            sum[j] %= 36;
            sum[j + 1] += cy;
        }
    }

    int st = 52;
    for (st; st >= 1; st--) if (sum[st] != 0) break;
    for (st; st >= 0; st--) 
        cout << digit[sum[st]];
    return 0;
}