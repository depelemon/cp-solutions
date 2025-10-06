#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
//#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int n;
int ans = 1e9;
vector<vector<int>> adj;
vector<vector<int>> adjTol;

void bfs(int start, int end){
	vector<bool> vis(n+1, 0);
	deque <pair<pair<int,int>, bool>> dq; //{{node, dist}, masih pegang tiket?}

	vis[start] = 1;
	dq.pb({{start, 0}, 1});

	while (!dq.empty()){
		int node = dq.front().fi.fi;
		int d = dq.front().fi.se;
		bool ticket = dq.front().se;
		dq.pof();

		if (node == end){
			ans = min(ans, d);
			return;
		}

		for (auto nextNode : adj[node]){
			if (!vis[nextNode]){
				vis[nextNode] = 1;
				dq.pb({{nextNode, d+1}, ticket});
			}
		}

		for (auto nextNode : adjTol[node]){
			if (!vis[nextNode] && ticket){
				vis[nextNode] = 1;
				dq.pb({{nextNode, d+1}, 0});
			}
		}
	}
}

int32_t main() {
	nah_id_win; 
    int l, t, awal, roma; cin >> n >> l >> t >> awal >> roma;
	adj.resize(n+1);
	adjTol.resize(n+1);

	for (int i = 0; i < l; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v); adj[v].pb(u);
	}

	bfs(awal, roma);
	for (int i = 0; i < t; i++){
		int u, v; cin >> u >> v;
		adjTol[u].pb(v); adjTol[v].pb(u);
		bfs(awal, roma);
		adjTol[u].pob(); adjTol[v].pob();
	}

	cout << ans << "\n";
}