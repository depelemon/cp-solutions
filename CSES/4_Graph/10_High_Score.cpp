#include <bits/stdc++.h>
#define thoughtcrime ios_base::sync_with_stdio(0); cin.tie(0);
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
char dir[4] = {'L', 'U', 'R', 'D'};

int n, m;

bool dfs(int u, int target, vector<int> &vis, vector<vector<pii>> &adj){
	vis[u] = 1;
	
	if (u == target) return 1;
	
	bool ret = 0;
	for (auto &[v, w] : adj[u]){
		if (!vis[v]){
			ret |= dfs(v, target, vis, adj);
		}
	}
	
	return ret;
}

bool connected(int src, int target, vector<vector<pii>> &adj){
	vector<int> vis(n+1);
	return dfs(src, target, vis, adj);
}

void bellmanFord(int src, vector<vector<pii>> &adj, vector<int> &dist){
	dist[src] = 0;
	for (int i = 1; i <= n-1; i++){
		for (int u = 1; u <= n; u++){
			for (auto &[v, w] : adj[u]){
				if (dist[v] < dist[u] + w){
					dist[v] = dist[u] + w;
				}
			}
		}
	}
}

bool hasPositiveCycle(vector<vector<pii>> &adj, vector<int> &dist){
	for (int u = 1; u <= n; u++){
		for (auto &[v, w] : adj[u]){
			if(dist[v] < dist[u] + w){
				if (connected(u, n, adj) && connected(1, u, adj)){
					return 1;
				}
			}
		}
	}
	return 0;
}

signed main(){
	thoughtcrime
	cin >> n >> m;
	
	vector<vector<pii>> adj(n+1);
	vector<int> dist(n+1, -1e18);
	for (int i = 0; i < m; i++){
		int u, v, w; cin >> u >> v >> w;
		adj[u].pb({v, w});
	}
	
	bellmanFord(1, adj, dist);
	
	cout << ((hasPositiveCycle(adj, dist))? -1 : dist[n]) << "\n";
}