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

signed main(){
	nah_id_win;
	int n, m; cin >> n >> m;
	
	vector<int> pizza(n+1);
	for (int i = 1; i <= n; i++) cin >> pizza[i];
	
	
	vector<int> dp(m+1, 1e9); dp[0] = 0;
	for (int i = 1; i <= n; i++){
		for (int j = m; j >= 0; j--){
			if (j - pizza[i] >= 0) dp[j] = min(dp[j], dp[j-pizza[i]] + 1);
		}
	}	
	
	cout << ((dp[m] == 1e9)? -1 : dp[m]) << "\n";
}