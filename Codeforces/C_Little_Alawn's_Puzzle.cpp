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

int binpow(int a, int x) {
    int res = 1;

    while (x) {
        if (x & 1) res = (res*a) % MOD;
        a = (a*a) % MOD;
        x >>= 1;
    }

    return res;
}

void dfs(int u, vector<int> &atas, vector<int> &vis){
	vis[u] = 1;
	if (!vis[atas[u]]){
		dfs(atas[u], atas, vis);
	}
}

void solve(){
	int n; cin >> n;
	
	vector<int> a(n+1), b(n+1), atas(n+1), vis(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++){
		cin >> b[i];
		atas[b[i]] = a[i];
	}
	
	int cnt = 0;
	for (int i = 1; i <= n; i++){
		if (!vis[a[i]]){
			cnt++;
			dfs(b[i], atas, vis);
		}
	}
	
	cout << binpow(2, cnt) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}