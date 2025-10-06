#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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
	deep_indigo
	int a, b; cin >> a >> b;
	vector<vector<int>> dp(a+1, vector<int>(b+1, 1e9));
	for (int i = 0; i <= min(a, b); i++){
		dp[i][i] = 0;
	}	
	
	for (int i = 1; i <= a; i++){
		for (int j = 1; j <= b; j++){
			if (i != j){
				for (int k = 1; k < i; k++){
					dp[i][j] = min(dp[i][j], dp[k][j] + dp[i-k][j] + 1);
				}
				for (int k = 1; k < j; k++){
					dp[i][j] = min(dp[i][j], dp[i][k] + dp[i][j-k] + 1);
				}
			}
		}
	}
	
	cout << dp[a][b] << "\n";
}