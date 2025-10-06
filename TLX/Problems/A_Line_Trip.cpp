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
	int n, x; cin >> n >> x;
	vector<int> a(n); for (auto &x : a) cin >> x;
	int ans = 0;
	
	int last = 0;
	for (int i = 0; i < n; i++){
		ans = max(ans, a[i] - last);
		last = a[i];
	}
	ans = max(ans, (x - last)*2);
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}