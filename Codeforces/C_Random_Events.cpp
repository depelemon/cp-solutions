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
	int n, m; cin >> n >> m;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int idx = -1;
	for (int i = n-1; i >= 0; i--){
		if (a[i] != i+1){
			idx = i;
			break;
		}
	}
	
	vector<pair<int,double>> op(m); 
	for (int i = 0; i < m; i++) cin >> op[i].fi >> op[i].se;

	if (idx == -1){
		cout << 1 << "\n";
		return;
	}
	
	double ans = 0;
	double last = 1;
	for (int i = 0; i < m; i++){
		int r = op[i].fi; double p = op[i].se;
		if (r >= idx+1){
			ans += last*p;
			last *= 1-p;
		}
	}
	
	cout << fixed << setprecision(9) << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}