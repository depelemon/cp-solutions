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

void print(vector<int> &a){
	for (auto &x : a) cout << x << " ";
	cout << "\n";
}

int dfs(int u, int x, vector<int> &vis, vector<int> &conn, vector<int> &a, string &s){
	if (vis[u]) return x;
	
	vis[u] = 1;
	conn.pb(u);
	
	if (s[u-1] == '0') x++;
	return dfs(a[u], x, vis, conn, a, s);
}

void solve(){
	int n; cin >> n;
	vector<int> a(n+1), vis(n+1); 
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	string s; cin >> s;
	
	vector<int> ans(n+1);
	for (int i = 1; i <= n; i++){
		if (!vis[i]){
			vector<int> conn;
			int x = dfs(i, 0, vis, conn, a, s);
			for (auto &u : conn) ans[u] = x;
		}
	}
	
	for (int i = 1; i <= n; i++) cout << ans[i] << " ";
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}