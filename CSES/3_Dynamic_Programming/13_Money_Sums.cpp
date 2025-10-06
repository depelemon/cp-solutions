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
	int n; cin >> n;
	
	int sum = 0;
	vector<int> coin(n+1); 
	for (int i = 1; i <= n; i++){
		cin >> coin[i];
		sum += coin[i];
	}
	
	vector<vector<int>> dp(n+1, vector<int>(sum+5));
	dp[0][0] = 1;
	
	for (int i = 1; i <= n; i++){
        for (int j = 0; j <= sum; j++){
            dp[i][j] = dp[i-1][j];
            if (j >= coin[i]){
                dp[i][j] = dp[i][j] | dp[i-1][j-coin[i]];
            }
        }
    }
    
    vector<int> ans;
    for (int j = 1; j <= sum; j++){
    	if (dp[n][j]) ans.pb(j);
    }
    
    cout << ans.size() << "\n";
    for (auto &x : ans) cout << x << " ";
}