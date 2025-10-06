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

vector<vector<int>> adj;
vector<int> pre; //also functions as vis

void output(int u){
	vector<int> ans; ans.pb(u);
	
	while (pre[u] != -1){
		ans.pb(pre[u]);
		
		int p = pre[u];
		pre[u] = -1; u = p;	
	}
	
	reverse(all(ans));
	cout << ans.size() << "\n";
	for (auto &x : ans) cout << x << " ";
}

void dfs(int u, int p){
	pre[u] = p;
	
	for (auto &v : adj[u]){
		if (pre[v] == -1){
			dfs(v, u);
		}
		else if (v != p){
			pre[v] = u;
			output(v);
			exit(0);
		}
	}
}

signed main(){
	thoughtcrime
	int n, m; cin >> n >> m;
	
	adj.resize(n+1);
	pre.resize(n+1, -1);
	
	for (int i = 0; i < m; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v);
		adj[v].pb(u);
	}
	
	for (int i = 1; i <= n; i++){
		if (pre[i] == -1){
			dfs(i, 0);
		}
	}
	
	cout << "IMPOSSIBLE\n";
}