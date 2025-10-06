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

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int dfs(int u, vector<vector<int>> &adj, vector<int> &len){
	if (len[u] != -1) return len[u];
	
	int ret = 0;
	for (auto &v : adj[u]){
		ret = max(ret, dfs(v, adj, len));
	}
	
	len[u] = ret + 1;
	return len[u];
}

signed main(){
	nah_id_win;
	int n, m; cin >> n >> m;
	vector<vector<int>> adj(n+1, vector<int>(0));
	vector<int> len(n+1, -1);
	
	for (int i = 1; i <= m; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v);
	}
	
	int ans = 0;
	for (int i = 1; i <= n; i++){
		ans = max(ans, dfs(i, adj, len));
	}	
	cout << ans - 1 << "\n";
}