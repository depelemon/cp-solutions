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
	vector<int> a(n), b(n);
	for (auto &x : a) cin >> x;
	for (auto &x : b) cin >> x;
	
	int sum = 0;
	vector<int> stay(n);
	for (int i = n-1; i >= 0; i--){
		stay[i] = sum + a[i];
		sum += min(a[i], b[i]);
	}
	
	int ans = 1e18;
	for (int i = 0; i < m; i++){
		ans = min(ans, stay[i]);
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}