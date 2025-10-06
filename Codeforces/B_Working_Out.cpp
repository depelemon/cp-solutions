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
	int n, m; cin >> n >> m;
	vector<vector<int>> a(n+1, vector<int>(m+1));
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			cin >> a[i][j];
		} 
	}
	
	vector<vector<int>> dp1(n+2, vector<int>(m+2)); // Lahub's points from (1, 1)
	vector<vector<int>> dp11(n+2, vector<int>(m+2)); // Lahubina's points from (n, 1)
	vector<vector<int>> dp2(n+2, vector<int>(m+2)); // Lahub's points to (n, m)
	vector<vector<int>> dp22(n+2, vector<int>(m+2)); // Lahubina's points to (1, m)
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			dp1[i][j] = max(dp1[i-1][j], dp1[i][j-1]) + a[i][j];
		} 
	}
	 
	for (int i = n; i >= 1; i--){
		for (int j = 1; j <= m; j++){
			dp2[i][j] = max(dp2[i+1][j], dp2[i][j-1]) + a[i][j];
		} 
	}
	
	for (int i = n; i >= 1; i--){
		for (int j = m; j >= 1; j--){
			dp11[i][j] = max(dp11[i+1][j], dp11[i][j+1]) + a[i][j];
		} 
	}
	
	for (int i = 1; i <= n; i++){
		for (int j = m; j >= 1; j--){
			dp22[i][j] = max(dp22[i-1][j], dp22[i][j+1]) + a[i][j];
		} 
	}
	
	// for (int i = 1; i <= n; i++){
		// for (int j = 1; j <= m; j++){
			// cout << dp1[i][j] << " ";
		// } 
		// cout << "\n";
	// } 
	// cout << "\n";
	// for (int i = 1; i <= n; i++){
		// for (int j = 1; j <= m; j++){
			// cout << dp2[i][j] << " ";
		// } 
		// cout << "\n";
	// } 
	// cout << "\n";
	// for (int i = 1; i <= n; i++){
		// for (int j = 1; j <= m; j++){
			// cout << dp11[i][j] << " ";
		// } 
		// cout << "\n";
	// } 
	// cout << "\n";
	// for (int i = 1; i <= n; i++){
		// for (int j = 1; j <= m; j++){
			// cout << dp22[i][j] << " ";
		// } 
		// cout << "\n";
	// } 
	// cout << "\n";
	
	int ans = 0;
	for (int i = 2; i < n; i++){
		for (int j = 2; j < m; j++){
			// cout << i << " " << j << "\n";
			// cout << dp1[i][j-1] << " " << dp11[i][j+1] << " " << dp2[i+1][j] << " " << dp22[i-1][j] << " ";
			// cout << dp1[i][j-1]+dp11[i][j+1] + dp2[i+1][j]+dp22[i-1][j] << "\n";
			// cout << dp1[i-1][j] << " " << dp11[i+1][j] << " " << dp2[i][j-1] << " " << dp22[i][j+1] << " ";
			// cout << dp1[i-1][j]+dp11[i+1][j] + dp2[i][j-1]+dp22[i][j+1] << "\n\n";
			ans = max(ans, dp1[i][j-1]+dp11[i][j+1] + dp2[i+1][j]+dp22[i-1][j]);
			ans = max(ans, dp1[i-1][j]+dp11[i+1][j] + dp2[i][j-1]+dp22[i][j+1]);
		} 
	}
	
	cout << ans << "\n";
}