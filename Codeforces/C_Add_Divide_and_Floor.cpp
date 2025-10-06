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
	int n; cin >> n;
	
	int mn = 1e18, mx = 0;
	for (int i = 0; i < n; i++){
		int x; cin >> x;
		mn = min(mn, x);
		mx = max(mx, x);
	}
	
	vector<int> ans;
	while (mn != mx){
		int parity = (mn & 1);
		ans.pb(parity);
		mn = (mn + parity) / 2;
		mx = (mx + parity) / 2;
	}
	
	cout << ans.size() << "\n";
	if (ans.size() <= n){
		for (auto &x : ans) cout << x << " ";
		cout << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}