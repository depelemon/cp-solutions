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

signed main(){
	thoughtcrime
	int n; cin >> n;
	vector<int> a(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	
	int cur = 0;
	vector<vector<int>> dp(2, vector<int>(n+1));
	
	dp[0][1] = 1;
	for (int i = 2; i <= n; i++){
		if (a[i] > a[i-1]){
			dp[0][i] = dp[0][i-1] + 1;
		}
		else{
			dp[0][i] = 1;
		}
	}
	
	dp[1][n] = 1;
	for (int i = n-1; i >= 1; i--){
		if (a[i+1] > a[i]){
			dp[1][i] = dp[1][i+1] + 1;
		}
		else{
			dp[1][i] = 1;
		}
	}
	
	int ans = *max_element(all(dp[0]));
	for (int i = 2; i <= n-1; i++){
		if (a[i-1] < a[i+1]){
			ans = max(ans, dp[0][i-1] + dp[1][i+1]);
		}
	}
	
	cout << ans << "\n";
	
}