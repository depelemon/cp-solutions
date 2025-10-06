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

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

signed main(){
	thoughtcrime
	int n, m; cin >> n >> m;
	
	vector<int> a(n+1); 
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	
	vector<vector<int>> dp(2, vector<int>(m+2));
	
	if (a[1] != 0) dp[1][a[1]] = 1;
	else{
		for (int j = 1; j <= m; j++) dp[1][j] = 1;
	}
	
	// for (int j = 0; j <= m; j++){
		// cout << dp[1][j] << " ";
	// }
	// cout << "\n";
	
	for (int i = 2; i <= n; i++){
		(dp[i%2]).assign(m+1, 0);
		
		if (a[i] != 0){
			dp[i%2][a[i]] = dp[(i+1)%2][a[i]-1]; 
			dp[i%2][a[i]] %= MOD;
			dp[i%2][a[i]] += dp[(i+1)%2][a[i]];
			dp[i%2][a[i]] %= MOD;
			dp[i%2][a[i]] += dp[(i+1)%2][a[i]+1];
			dp[i%2][a[i]] %= MOD;
		}
		else{
			for (int j = 1; j <= m; j++){
				dp[i%2][j] = dp[(i+1)%2][j-1]; 
				dp[i%2][j] %= MOD;
				dp[i%2][j] += dp[(i+1)%2][j];
				dp[i%2][j] %= MOD;
				dp[i%2][j] += dp[(i+1)%2][j+1];
				dp[i%2][j] %= MOD;
			}
		}
		
		// for (int j = 0; j <= m; j++){
			// cout << dp[i%2][j] << " ";
		// }
		// cout << "\n";
	}
	
	int ans = 0;
	for (int j = 1; j <= m; j++){
		ans += dp[n%2][j];
		ans %= MOD;
	}
	
	cout << ans << "\n";
}