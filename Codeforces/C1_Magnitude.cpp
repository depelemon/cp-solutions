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
		cin >> a[i];
	}
	
	vector<vector<int>> dp(n+1, vector<int>(2));
	for (int i = 1; i <= n; i++){
		int c1 = dp[i-1][0] + a[i];
		int c2 = dp[i-1][1] + a[i];
		int c3 = abs(dp[i-1][0] + a[i]);
		int c4 = abs(dp[i-1][1] + a[i]);
		
		dp[i][0] = max(max(c1, c2), max(c3, c4));
		dp[i][1] = min(min(c1, c2), min(c3, c4));
	}
	
	cout << dp[n][0] << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}