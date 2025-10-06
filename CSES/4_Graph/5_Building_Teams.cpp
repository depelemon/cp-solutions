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

void dfs(int u, int state, vector<int> &team, vector<vector<int>> &adj){
	team[u] = state;
	
	for (auto &v : adj[u]){
		if (team[v] == -1){
			int vstate = ((state == 1)? 2:1); 
			dfs(v, vstate, team, adj);
		}
		else if (team[v] == state){
			cout << "IMPOSSIBLE\n";
			exit(0);
		}
	}
}

signed main(){
	nah_id_win;
	int n, m; cin >> n >> m;
	
	vector<vector<int>> adj(n+1);
	vector<int> team(n+1, -1); // also functions as vis
	
	for (int i = 0; i < m; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v);
		adj[v].pb(u);
	}
	
	for (int i = 1; i <= n; i++){
		if (team[i] == -1){
			dfs(i, 1, team, adj);
		}
	}
	
	for (int i = 1; i <= n; i++){
		cout << team[i] << " ";
	}
}