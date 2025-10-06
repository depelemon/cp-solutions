#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

// void fre(string name){
// 	freopen((name + ".in").c_str(), "r", stdin); 
// 	freopen((name + ".out").c_str(), "w", stdout);
// }

vector<bool> vis(200005);
vector<bool> khusus(200005);
vector<vector<int>> adj(200005);

int dfs(int node){
	int ret = ((khusus[node])? 1 : 0);

	for (int i = 0; i < adj[node].size(); i++){
		int nextNode = adj[node][i];
		if (!vis[nextNode]){
			vis[nextNode] = 1;
			ret += dfs(nextNode);
		}
	}

	return ret;
}

void solve(){
	int n, q, e, r; cin >> n >> e >> q >> r;

	vector<pair<pair<int, int>, bool>> tempEdges; //{{x,y}, erased?};
	for (int i = 0; i < e; i++){
		int a, b; cin >> a >> b;
		tempEdges.pb({{a, b}, 0});
	}

	for (int i = 0; i < q; i++){
		int a; cin >> a;
		khusus[a] = 1;
	}

	for (int i = 0; i < r; i++){
		int a; cin >> a;
		tempEdges[a-1].se = 1;
	}

	for (int i = 0; i < e; i++){
		if(!tempEdges[i].se){
			int x = tempEdges[i].fi.fi;
			int y = tempEdges[i].fi.se;
			adj[x].pb(y);
			adj[y].pb(x);
		}
	}

	int ans = (q * (q-1)) / 2;
	for (int i = 1; i <= n; i++) {
		if (!vis[i]){
			vis[i] = 1;
			int cnt = dfs(i); 
			ans -= ((cnt * (cnt-1)) / 2);
		}
	}

	cout << ans << "\n";
	
	fill(khusus.begin(), khusus.end(), 0);
	fill(vis.begin(), vis.end(), 0);
	for (int i = 0; i <= n; i++) adj[i].clear();
}

int32_t main(){
    nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}