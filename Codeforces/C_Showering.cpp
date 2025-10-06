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

void solve(){
	int n, s, m; cin >> n >> s >> m;
	
	vector<pii> a(n);
	for (int i = 0; i < n; i++){
		cin >> a[i].fi >> a[i].se;
	}
	
	int lst = 0;
	for (int i = 0; i < n; i++){
		int l = a[i].fi, r = a[i].se;
		if (l - lst >= s){
			cout << "YES\n";
			return;
		}
		lst = r;
	}
	if (m - lst >= s){
		cout << "YES\n";
		return;
	}
	
	cout << "NO\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}