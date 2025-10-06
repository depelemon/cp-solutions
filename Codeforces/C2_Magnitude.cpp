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
const int MOD = 998244353;

void solve(){
	int n; cin >> n;
	vector<int> a(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	
	vector<vector<int>> dp(n+1, vector<int>(2)), cnt(n+1, vector<int>(2));
	
	dp[1][0] = abs(a[1]);
	dp[1][1] = a[1];
	if(a[1] >= 0) cnt[1][0] = cnt[1][1] = 2;
    else cnt[1][0] = cnt[1][1] = 1;
	
	for (int i = 2; i <= n; i++){
		int c1 = dp[i-1][0] + a[i];
		int c2 = dp[i-1][1] + a[i];
		int c3 = abs(dp[i-1][0] + a[i]);
		int c4 = abs(dp[i-1][1] + a[i]);
		
		dp[i][0] = max(max(c1, c2), max(c3, c4));
		dp[i][1] = min(min(c1, c2), min(c3, c4));
		
		if (dp[i-1][0] != dp[i-1][1]){
			if (dp[i][0] == c1) cnt[i][0] = (cnt[i][0] + cnt[i-1][0]) % MOD;
			if (dp[i][0] == c2) cnt[i][0] = (cnt[i][0] + cnt[i-1][1]) % MOD;
			if (dp[i][0] == c3) cnt[i][0] = (cnt[i][0] + cnt[i-1][0]) % MOD;
			if (dp[i][0] == c4) cnt[i][0] = (cnt[i][0] + cnt[i-1][1]) % MOD;
			if (dp[i][1] == c1) cnt[i][1] = (cnt[i][1] + cnt[i-1][0]) % MOD;
			if (dp[i][1] == c2) cnt[i][1] = (cnt[i][1] + cnt[i-1][1]) % MOD;
			if (dp[i][1] == c3) cnt[i][1] = (cnt[i][1] + cnt[i-1][0]) % MOD;
			if (dp[i][1] == c4) cnt[i][1] = (cnt[i][1] + cnt[i-1][1]) % MOD;
		}
		else{
			if (dp[i][0] == c1) cnt[i][0] = (cnt[i][0] + cnt[i-1][0]) % MOD;
			if (dp[i][0] == c3) cnt[i][0] = (cnt[i][0] + cnt[i-1][0]) % MOD;
			if (dp[i][1] == c1) cnt[i][1] = (cnt[i][1] + cnt[i-1][0]) % MOD;
			if (dp[i][1] == c3) cnt[i][1] = (cnt[i][1] + cnt[i-1][0]) % MOD;
		}
	}
	
	// for (int i = 1; i <= n; i++){
		// cout << dp[i][0] << " ";
	// }
	// cout << "\n";
	// for (int i = 1; i <= n; i++){
		// cout << cnt[i][0] << " ";
	// }
	// cout << "\n";
	// cout << "\n";
	// for (int i = 1; i <= n; i++){
		// cout << dp[i][1] << " ";
	// }
	// cout << "\n";
	// for (int i = 1; i <= n; i++){
		// cout << cnt[i][1] << " ";
	// }
	// cout << "\n";
	// cout << "\n";
	
	cout << cnt[n][0] << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}