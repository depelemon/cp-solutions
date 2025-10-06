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

void dfs(int p, int u, int cur, vector<vector<int>> &adj, map<pii, int> &ans){
	if (p > u) ans[{p, u}] = cur;
	else ans[{u, p}] = cur;
	
	if (cur == 2) cur = 3;
	else cur = 2;
		
	for (int &v : adj[u]){
		if (v != p) dfs(u, v, cur, adj, ans);
	}
}

void solve(){
	int n; cin >> n;

	vector<pii> edges;
	vector<vector<int>> adj(n+1);
	
	for (int i = 0; i < n-1; i++){
		int u, v; cin >> u >> v;
		if (u > v) edges.pb({u, v});
		else edges.pb({v, u});
		adj[u].pb(v);
		adj[v].pb(u);
	}
	
	for (int i = 1; i <= n; i++){
		if (adj[i].size() > 2){
			cout << -1 << "\n";
			return;
		}
	}
	
	map<pii, int> ans;
	for (int i = 1; i <= n; i++){
		if (adj[i].size() == 1){
			dfs(i, adj[i][0], 2, adj, ans);
			break;
		}
	}
	
	for (auto &[u, v] : edges){
		cout << ans[{u, v}] << " ";
	}
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}