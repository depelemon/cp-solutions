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

int dfs(int u, int p, vector<vector<int>> &adj){
	int ret = 0;

	for (auto &v : adj[u]){
		if (v != p){
			ret += dfs(v, u, adj) + 1;
		}
	}
	
	return ret;
}

signed main(){
	thoughtcrime
	int n, t; cin >> n >> t;
	
	vector<vector<int>> adj(n+1);
	for (int i = 0; i < n-1; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v);
		adj[v].pb(u);
	}
	
	int src; cin >> src;
	
	if ((dfs(adj[src][0], src, adj) + 1) & 1){
		cout << "Ron\n";
		return 0;
	}
	
	if (adj[src].size() > 1){
		if ((dfs(adj[src][1], src, adj) + 1) & 1){
			cout << "Ron\n";
			return 0;
		}
	}
	
	cout << "Hermione\n";
}