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
	
	vector<int> a(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i]; a[i] += a[i-1];
	}
	string s; cin >> s; s = "." + s;
	
	int l = 1, r = n;
	int ans = 0;
	while (l < r){
		while (s[l] != 'L' && l <= n) l++;
		while (s[r] != 'R' && r >= 1) r--;
		if (l < r) ans += a[r] - a[l-1]; l++; r--;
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