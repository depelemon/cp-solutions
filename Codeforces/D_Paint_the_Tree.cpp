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

void findDist(int u, int p, int d, vector<vector<int>> &adj, vector<int> &dist){
	dist[u] = d;
	
	for (auto &v : adj[u]){
		if (v != p) findDist(v, u, d+1, adj, dist);
	}
}

int findFurthestLeaf(int u, int p, int d, vector<vector<int>> &adj){
	int ret = 0;
	
	for (auto &v : adj[u]){
		if (v != p){
			ret = max(ret, findFurthestLeaf(v, u, d+1, adj));
		}
	}
	
	//cout << "traversed " << u << " " << ret << " " << d << "\n";
	return ((ret)? ret : d);
}

void solve(){
	//cout << "tc------\n";
	int n; cin >> n;
	int a, b; cin >> a >> b;
	
	vector<vector<int>> adj(n+1);
	for (int i = 0; i < n-1; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v); adj[v].pb(u);
	}
	
	vector<int> distA(n+1), distB(n+1);
	findDist(a, -1, 0, adj, distA);
	findDist(b, -1, 0, adj, distB);
	
	int meetNode = -1;
	int minDist = 1e9;
	
	//kalau jarak a ke b ganjil, meet pointnya ada "double", bersebelahan
	//yang dianggap "true" meet pointnya itu yang punya player B
	//note kalau player B harus lebih lambat dari player A
	if (distA[b] & 1){
		//cout << "ganjil\n";
		for (int i = 1; i <= n; i++){
			if (distA[i] + 1 == distB[i] && distB[i] < minDist){
				meetNode = i; minDist = distB[i];
			}
		}
	}
	
	//kalau jarak a ke b genap lebih straightforward
	else{
		//cout << "genap\n";
		for (int i = 1; i <= n; i++){
			if (distA[i] == distB[i] && distB[i] < minDist){
				meetNode = i; minDist = distB[i];
			}
		}
	}
	
	//cout << "meet node: " << meetNode << "\n";
	// for (int i = 1; i <= n; i++){
		// cout << distA[i] << " ";
	// }
	// cout << "\n";
	// for (int i = 1; i <= n; i++){
		// cout << distB[i] << " ";
	// }
	// cout << "\n";
	
	//cout << "dbg " << distA[meetNode] << " " << 2*(n-1) << " ";
	//cout << findFurthestLeaf(meetNode, -1, 0, adj) << "\n"; 
	
	int ans = distA[meetNode]; //moves yang diperlukan buat mempertemukan kedua player
	ans += (2*(n-1)); //moves untuk traverse seluruh vertices
	ans -= findFurthestLeaf(meetNode, -1, 0, adj); //ga perlu balik lagi karena redundant
	cout << ans + (distA[b] & 1) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}