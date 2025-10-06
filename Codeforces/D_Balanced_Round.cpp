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
	int n, k; cin >> n >> k;
	vector<int> a(n); for (auto &x : a) cin >> x;
	sort(all(a));
	
	int cur = 1;
	int ans = 1;
	for (int i = 1; i < n; i++){
		if(a[i] - a[i-1] > k) cur = 1;
        else cur++;
        ans = max(ans, cur);
	}
	cout << n-ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}