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
	vector<int> a(n), b(n);
	for (auto &x : a) cin >> x;
	for (auto &x : b) cin >> x;
	int lst; cin >> lst;
	
	int ans = 0;
	int lstRange = 1e10;
	for (int i = 0; i < n; i++){
		lstRange = min(lstRange, abs(a[i] - lst));
		lstRange = min(lstRange, abs(b[i] - lst));
		if (lst <= max(a[i], b[i]) && lst >= min(a[i], b[i])){
			lstRange = 0;
		}
		ans += abs(a[i] - b[i]);
	}
	
	cout << ans + lstRange + 1 << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}