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

int lcm(int a, int b){
	return a / __gcd(a, b) * b;
}

int calc(int p, int q){
	return ((p/q + (p%q > 0)) * q) - p; // functions as ceil(p/q)
}

signed main(){
	thoughtcrime
	int n, a, b, c; cin >> n >> a >> b >> c;
	int lcm1 = lcm(a, b), lcm2 = lcm(b, c), lcm3 = lcm(a, c), lcmm = lcm(lcm1, lcm2);
	
	vector<int> v(n+1);
	for (int i = 1; i <= n; i++){
		cin >> v[i];
	}
	
	vector<int> p = {1, a, b, lcm1, c, lcm3, lcm2, lcmm};
	vector<vector<int>> dp(n+1, vector<int>(8, 2e18));
	
	dp[0][0] = 0;
	for (int i = 1; i <= n; i++){
		
		// dp[i][0] = dp[i-1][0];
// 		
		// dp[i][1] = min({
					// dp[i-1][1], 
					// dp[i-1][0] + calc(v[i], a)
					// });
// 					
		// dp[i][2] = min({
					// dp[i-1][2], 
					// dp[i-1][0] + calc(v[i], b)
					// });
// 					
		// dp[i][3] = min({
					// dp[i-1][3], 
					// dp[i-1][0] + calc(v[i], lcm(a,b)), 
					// dp[i-1][1] + calc(v[i], b), 
					// dp[i-1][2] + calc(v[i], a)
					// });
// 					
		// dp[i][4] = min({
					// dp[i-1][4], 
					// dp[i-1][0] + calc(v[i], c)
					// });
// 					
		// dp[i][5] = min({
					// dp[i-1][5], 
					// dp[i-1][0] + calc(v[i], lcm(a,c)),
					// dp[i-1][1] + calc(v[i], c),
					// dp[i-1][4] + calc(v[i], a)
					// });
// 					
		// dp[i][6] = min({dp[i-1][6], 
					// dp[i-1][0] + calc(v[i], lcm(b,c)),
					// dp[i-1][2] + calc(v[i], c),
					// dp[i-1][4] + calc(v[i], b)
					// });
// 					
		// dp[i][7] = min({
					// dp[i-1][7],
					// dp[i-1][0] + calc(v[i], lcm(a, lcm(b,c))),
					// dp[i-1][1] + calc(v[i], lcm(b,c)),
					// dp[i-1][2] + calc(v[i], lcm(a,c)),
					// dp[i-1][3] + calc(v[i], c),
					// dp[i-1][4] + calc(v[i], lcm(a,b)),
					// dp[i-1][5] + calc(v[i], b),
					// dp[i-1][6] + calc(v[i], a)
					// });
					
		for (int j = 0; j < 8; j++){
			dp[i][j] = min(dp[i][j], dp[i-1][j]);
			for (int k = 1; k < 8; k++){
				dp[i][j|k] = min(dp[i][j|k], dp[i-1][j] + calc(v[i], p[k]));
			}
		}
	}
	
	// for (int i = 0; i <= n; i++){
		// for (int j = 0; j < 8; j++){
			// cout << dp[i][j] << " ";
		// }
		// cout << "\n";
	// }
	// cout << "\n";
	
	cout << dp[n][7] << "\n";
}