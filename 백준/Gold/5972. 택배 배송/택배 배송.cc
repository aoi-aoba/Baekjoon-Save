#include <bits/stdc++.h>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define pii pair<int, int>
#define vvpii vector<vector<pii>>
#define INF 101010101
using namespace std;

int n, m, a, b, c;

vector<int> dijkstra(int st, int n, const vvpii& adj) {
    vector<int> dist(n + 1, INF);
    priority_queue<pii, vector<pii>, greater<pii>> pq;

    dist[st] = 0;
    pq.push({0, st});

    while (!pq.empty()) {
        auto [d, o] = pq.top();
        pq.pop();

        if (dist[o] < d) continue;

        for (auto [nxt, cost]: adj[o]) {
            if (dist[o] + cost < dist[nxt]) {
                dist[nxt] = dist[o] + cost;
                pq.push({dist[nxt], nxt});
            }
        }
    }

    return dist;
}

int main(void) {
    fastio();
    cin >> n >> m;
    vvpii adj(n + 1);

    for (int i = 0; i < m; i++) {
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
        adj[b].push_back({a, c});
    }

    vector<int> dist = dijkstra(1, n, adj);
    cout << dist[n];

    return 0;
}