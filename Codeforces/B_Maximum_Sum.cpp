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
const int BRUH = 1e6;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

void solve(){
	int n, k; cin >> n >> k;
	vector<int> a(n); for (auto &x : a) cin >> x;
 
	int subarray = -1e18, cur = 0, sum = 0;
	for (int i = 0; i < n; i++){
		sum += a[i];
		cur = max(a[i], cur + a[i]);
		subarray = max(subarray, cur);
	}
	
	int ans = sum;
	ans = (ans + BRUH*MOD) % MOD;
	if (subarray > 0){
		int surplus = subarray % MOD;
		for (int i = 0; i < k; i++){
			surplus *= 2;
			surplus %= MOD;
		}
		surplus = ((surplus+ BRUH*MOD) - subarray) % MOD;
		
		ans = (ans + surplus) % MOD;
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}