#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

int32_t main(){
    nah_id_win;
    int V, E, start, target; cin >> V >> E >> start >> target;
    vector<vector<pair<int,int>>> adj(V+1, vector<pair<int,int>>(0)); //{nextNode, weight}
    vector<bool> vis(V+1, 0);
    vector<int> dist(V+1, 1e9);
    //vector<int> prev(V+1, -1);

    for (int i = 0; i < E; i++){
        int u, v, w; cin >> u >> v >> w;
        adj[u].pb({v, w});
        adj[v].pb({u, w});
    }

    priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; //{dist to node, node}
    dist[start] = 0;
    pq.push({dist[start], start});
    
    while (!pq.empty()){
        int curW = pq.top().fi; //only used for heap sorting
        int u = pq.top().se;
        pq.pop();

        if (!vis[u]){
            vis[u] = 1;
            //relax
            for (auto [v, w] : adj[u]){
                if (dist[u] + w < dist[v]){
                    //prev[v] = u;
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }
    }

    cout << dist[target] << "\n";
}