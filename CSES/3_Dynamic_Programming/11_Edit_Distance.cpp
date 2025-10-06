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

int minn(int a, int b, int c){
	return min(a, min(b, c));
}

signed main(){
	thoughtcrime
	string s1, s2; cin >> s1 >> s2;
	int n = s1.length(), m = s2.length();
	
	vector<vector<int>> dp(n+1, vector<int>(m+1));
	for (int i = 1; i <= n; i++){
		dp[i][0] = i;
	}
	for (int j = 1; j <= m; j++){
		dp[0][j] = j;
	}
	
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			if (s1[i-1] == s2[j-1]) dp[i][j] = dp[i-1][j-1];
			else{
				dp[i][j] = 1 + minn(dp[i-1][j], dp[i][j-1], dp[i-1][j-1]);
			}
		}
	}
	
	cout << dp[n][m] << "\n";
}