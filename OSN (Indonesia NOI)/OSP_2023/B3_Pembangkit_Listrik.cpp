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
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}
vector<vector<int>> adj;
vector<bool> vis;
vector<int> desa;
vector<int> tarif;

int dfs(int u){
	vis[u] = 1;
	int ret = desa[u];

	for (auto &v : adj[u]){
		if (!vis[v]){
			ret = min(ret, dfs(v));
		}
	}

	return ret;
}

int32_t main(){
	nah_id_win;
	int n, m, k; cin >> n >> m >> k;

	adj.resize(n+1, vector<int>(0));
	vis.resize(n+1);
	desa.resize(n+1);
	tarif.resize(m); //0-based
	
	for (int i = 1; i <= n; i++) cin >> desa[i];
	for (int i = 0; i < m; i++) cin >> tarif[i];
	sort(all(tarif));

	for (int i = 0; i < k; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v);
		adj[v].pb(u);
	}

	vector<int> choosed;
	int pembangkit = 0;
	for (int i = 1; i <= n; i++){
		if (!vis[i]){
			choosed.pb(dfs(i));
			pembangkit++;
		}
	}
	sort(all(choosed));

	if (pembangkit > m){
		cout << "-1\n";
		return 0;
	}

	int ans = 0;
	for (int i = 0; i < pembangkit; i++){
		ans += choosed[pembangkit-i-1] * tarif[i];
	}

	cout << ans << "\n";
}