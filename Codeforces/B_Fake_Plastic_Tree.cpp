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

// greedy: try assigning every node with its r[i] value,
// so that it is maximal.
// if at a node sum(r[v]) < l[u],
// then we need to perform extra operation,
// so that this node fullfils it's requirement.

int ans;

int dfs(int u, vector<vector<int>> &adj, vector<int> &l, vector<int> &r){
	int sumC = 0; 
	
	for (auto &v : adj[u]){
		sumC += dfs(v, adj, l, r);
	}
	
	if (sumC < l[u]){
		ans++;
		return r[u];
	}
	else{
		//make sure the value assigned to u doesnt exceed r[u].
		return min(r[u], sumC);
	}
}

void solve(){
	int n; cin >> n;
	
	vector<vector<int>> adj(n+1);
	vector<int> l(n+1), r(n+1);
	
	for (int i = 2; i <= n; i++){
		int p; cin >> p;
		adj[p].pb(i);
	}
	
	for (int i = 1; i <= n; i++){
		cin >> l[i] >> r[i];
	}
	
	ans = 0;
	dfs(1, adj, l, r);
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}