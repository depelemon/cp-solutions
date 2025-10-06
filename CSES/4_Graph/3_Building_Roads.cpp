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

void dfs(int u, vector<int> &vis, vector<vector<int>> &adj){
	vis[u] = 1;
	
	for (auto &v : adj[u]){
		if (!vis[v]){
			dfs(v, vis, adj);
		}
	}
}

signed main(){
	nah_id_win;
	int n, m; cin >> n >> m; 
	
	vector<int> ans;
	vector<vector<int>> adj(n+1);
	vector<int> vis(n+1);
	
	for (int i = 1; i <= m; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v);
		adj[v].pb(u);
	}
	
	for (int i = 1; i <= n; i++){
		if (!vis[i]){
			ans.pb(i);
			dfs(i, vis, adj);
		}
	}
	
	cout << ans.size()-1 << "\n";
	for (int i = 1; i < ans.size(); i++){
		cout << ans[i-1] << " " << ans[i] << "\n";
	}
}