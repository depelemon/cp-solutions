#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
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
int dir[4] = {'L', 'U', 'R', 'D'};

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
	nah_id_win;
	string s, t; cin >> s >> t;
	int n = s.length(), m = t.length();
	
	vector<vector<int>> dp(n+1, vector<int>(m+1));
	
	for (int i = n-1; i >= 0; i--){
		for (int j = m-1; j >= 0; j--){
			dp[i][j] = max(dp[i+1][j], dp[i][j+1]);
			if (s[i] == t[j]){
				dp[i][j] = max(dp[i][j], dp[i+1][j+1] + 1);
			}
		}
	}
	
	string ans = "";
	int res = dp[0][0];
	int i = 0, j = 0;
	while (i < n && j < m){
		if (s[i] == t[j]){
			if (res == 1 + dp[i+1][j+1]){
				res = dp[i+1][j+1];
				ans += s[i];
				i++; j++;
				continue;
			}
		}
		
		if (res == dp[i+1][j]){
			res = dp[i+1][j];
			i++;
			continue;
		}
		
		if (res == dp[i][j+1]){
			res = dp[i][j+1];
			j++;
			continue;
		}
	}
	
	cout << ans << "\n";
}