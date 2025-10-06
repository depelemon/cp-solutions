#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int dp[2][10005];

int32_t main(){
	nah_id_win; //with_this_treasure_i_summon("");
	int n, m; cin >> n >> m;
	vector<int> harga(n+1);
	vector<int> khasiat(n+1);
	vector<int> dosis(n+1);

	for (int i = 1; i <= n; i++){
		cin >> harga[i] >> khasiat[i] >> dosis[i];
	}

	for (int i = 1; i <= n; i++){
		for (int j = 0; j <= m; j++){
			int id1 = (i+1)%2, id0 = (i%2);
            
			dp[id1][j] = dp[id0][j];
            if (j >= harga[i]){
				if (dosis[i]){
					dp[id1][j] = max(dp[id1][j], dp[id0][j-harga[i]] + khasiat[i]);
				}
				else{
					dp[id1][j] = max(dp[id1][j], dp[id1][j-harga[i]] + khasiat[i]);
				}
			}
		}
	}

	cout << dp[(n+1)%2][m];
}