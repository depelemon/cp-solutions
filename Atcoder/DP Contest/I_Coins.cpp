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
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
	nah_id_win;
	int n; cin >> n;
    vector<double> a(n+1); for (int i = 1; i <= n; i++) cin >> a[i];
    
   	vector<vector<double>> dp(n+1, vector<double>(n+1, 0.00));
   	//dp[i][j] = probabilitas muncul i "heads" jika punya j koin pertama
   	
   	//i <= j, tabel dp nya cuma keisi diagonal
    dp[0][1] = 1 - a[1]; //tails koin pertama
    dp[1][1] = a[1]; //heads koin pertama
    
    for (int i = 0; i <= n; i++){
        for (int j = 2; j <= n; j++){
        	dp[i][j] += dp[i][j-1] * (1-a[j]); //tails
            if (i >= 1) dp[i][j] += dp[i-1][j-1] * a[j]; //heads
        }
    }
    
    double ans = 0.00;
    for (int i = n/2+1; i <= n; i++){
    	ans += dp[i][n];
    }
    cout << fixed << setprecision(10) << ans << "\n";
}