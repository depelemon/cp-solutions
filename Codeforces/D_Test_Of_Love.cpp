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
	int n, m, k; cin >> n >> m >> k;
	string s; cin >> s;
	s = "L" + s + "L";
	
	vector<int> dp(n+2, 1e18);
	
	dp[0] = 0;
	for (int j = 1; j <= min(n+1, m); j++){
		if (s[j] == 'L') dp[j] = min(dp[j], dp[0]);
		else if (s[j] == 'W') dp[j] = min(dp[j], dp[0]+1);
	}
	
	for (int i = 1; i <= n; i++){
		if (s[i] == 'L') dp[i] = min(dp[i], dp[i-1]);
		else if (s[i] == 'W') dp[i] = min(dp[i], dp[i-1]+1);
		
		if (s[i] == 'L'){
			for (int j = 1; j <= min(n-i+1, m); j++){
				if (s[i+j] == 'L') dp[i+j] = min(dp[i+j], dp[i]);
				else if (s[i+j] == 'W') dp[i+j] = min(dp[i+j], dp[i]+1);
			}
		}
	}
	dp[n+1] = min(dp[n+1], dp[n]);
	
	cout << ((dp[n+1] <= k)? "YES" : "NO") << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}