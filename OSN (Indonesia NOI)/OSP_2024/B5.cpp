#include <bits/stdc++.h>
using namespace std;
#define int long long
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()

vector<int> vis;
vector<vector<int>> adj;
vector<int> bebek, gulali;

void cari(int u, vector<int> &province){
	vis[u] = 1;
	province.pb(bebek[u]);
	
	for (auto &v : adj[u]){
		if (!vis[v]){
			cari(v, province);
		}
	}
}

signed main(){
	nah_id_win;
	int n, m, k; cin >> n >> m >> k;
	
	vis.resize(n+1);
	adj.resize(n+1, vector<int>(0));
	bebek.resize(n+1); gulali.resize(m);
	
	for (int i = 1; i <= n; i++){
		cin >> bebek[i];
	}
	for (int i = 0; i < m; i++){
		cin >> gulali[i];
	} sort(all(gulali));
	
	for (int i = 1; i <= k; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v);
		adj[v].pb(u);
	}
	
	int ans = 0;
	for (int u = 1; u <= n; u++){
		if (!vis[u]){
			//cari semua connected component dulu pake dfs
			vector<int> data;
			cari(u, data);
			
			//cari median
			sort(all(data));
			int median= data[data.size()/2];	
			
			//cari gulali yang paling mendekati median
			auto it = lower_bound(all(gulali), median);
			int tempAns = 0;
			for (int i = 0; i < data.size(); i++){
				tempAns += abs(data[i] - *it);
			}
			
			if (it != gulali.begin()){
				auto it2 = prev(it);
				int tempAns2 = 0;
				for (int i = 0; i < data.size(); i++){
					tempAns2 += abs(data[i] - *it2);
				}
		
				tempAns = min(tempAns, tempAns2);
			}
		
			ans += tempAns;
		}
	}
	
	cout << ans << "\n";
}

// :))))))))))))))))))))))))))))))))))))))))))))))))))))