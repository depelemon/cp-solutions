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

const int maxAi = 1e5 + 5;

signed main(){
	thoughtcrime
	int n; cin >> n;
	vector<int> a(n), dp(n), exist(maxAi);
	for (auto &x : a) cin >> x;
	
	if (n == 1){
		cout << "0\n";
		return 0;
	}
	
	dp[n-1] = 1; exist[a[n-1]] = 1;
	for (int i = n-2; i >= 0; i--){
		dp[i] = dp[i+1] + !exist[a[i]];
		exist[a[i]] = 1;
	}

	exist.assign(maxAi, 0);
	
	int ans = 0;
	for (int i = 0; i < n-1; i++){
		ans += dp[i+1] * !exist[a[i]];
		exist[a[i]] = 1;
	}
	
	cout << ans << "\n";
}