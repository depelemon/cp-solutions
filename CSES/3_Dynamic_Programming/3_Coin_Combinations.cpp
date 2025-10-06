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
	int n, x; cin >> n >> x;
	vector <int> coin(n); for (auto &x : coin) cin >> x;
	vector <int> dp(x+1); dp[0] = 1;
	
	for (int i = 1; i <= x; i++){
		for (auto c : coin){
			if (i - c >= 0){
				dp[i] += dp[i - c];
				dp[i] %= MOD;
			}
		}
	}
	
	cout << dp[x] << "\n";
}