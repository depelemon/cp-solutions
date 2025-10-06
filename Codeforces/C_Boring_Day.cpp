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
	int n, l, r; cin >> n >> l >> r;
	vector<int> a(n+1), pref(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i];
		pref[i] = pref[i-1] + a[i];
	}
	
	int ans = 0;
	int p1 = 1, p2 = 1;
	while (p1 <= n && p2 <= n){
		while (p2+1 <= n && pref[p2] - pref[p1-1] < l){
			p2++;
		}
		if (pref[p2] - pref[p1-1] >= l && pref[p2] - pref[p1-1] <= r){
			ans++;
			p2++;
			p1 = p2;
		}
		else{
			p1++;
		}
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