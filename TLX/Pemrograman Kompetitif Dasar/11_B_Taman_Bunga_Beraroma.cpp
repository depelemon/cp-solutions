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
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
int dir[4] = {'L', 'U', 'R', 'D'};

int V, E; 

bool checkNegCycle(vector<vector<pii>> &adj, vector<int> &dist){
	for (int u = 0; u < V; u++){
		for (auto &[v, w] : adj[u]){
			if (dist[u] != 1e9 &&
				dist[v] > dist[u] + w) return true;
		}
	}
	return false;
}

void solve(){
	cin >> V >> E;
	
	vector<vector<pii>> adj(V, vector<pii>(0));
	for (int i = 0; i < E; i++){
		int u, v, w; cin >> u >> v >> w;
		adj[u].pb({v, w});
	}
	
	vector<int> dist(V, 1e9); 
	dist[0] = 0;
	
	for (int i = 1; i < V; i++){
		for (int u = 0; u < V; u++){
			for (auto &[v, w] : adj[u]){
				if (dist[u] != 1e9 &&
					dist[v] > dist[u] + w) dist[v] = dist[u] + w;
			}
		}
	}
	
	if (checkNegCycle(adj, dist)) cout << "Pak Dengklek tidak mau pulang\n";
	else if (dist[V-1] == 1e9) cout << "Tidak ada jalan\n";
	else cout << dist[V-1] << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}