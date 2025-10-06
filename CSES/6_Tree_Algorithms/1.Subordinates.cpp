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

int n;
vector<vector<int>> adj;
vector<int> subordinate;
vector<bool> vis;


void countSubordinate(int u){
	vis[u] = 1;
	
	int cnt = 0;
	for (auto &v : adj[u]){
		if (!vis[v]){
			countSubordinate(v);
			cnt += subordinate[v] + 1;
		}
	}
	
	subordinate[u] = cnt;
}

signed main(){
	nah_id_win;
	cin >> n;
	adj.resize(n+1, vector<int>(0));
	vis.resize(n+1);
	subordinate.resize(n+1);
	
	for (int i = 2; i <= n; i++){
		int u; cin >> u;
		adj[u].pb(i);
	}
	
	countSubordinate(1);
	for (int i = 1; i <= n; i++){
		cout << subordinate[i] << " ";
	}
}