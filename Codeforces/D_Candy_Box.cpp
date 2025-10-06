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

void solve(){
	int n; cin >> n;
	vector<int> cnt(n+5);
	for (int i = 1; i <= n; i++){
		int x; cin >> x;
		cnt[x]++;
	}
	
	sort(all(cnt), greater<>());
	
	int last = 1e9;
	int ans = 0;
	for (int i = 0; i < n && last; i++){
		int taken = min(last-1, cnt[i]);
		ans += taken;
		last = taken;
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