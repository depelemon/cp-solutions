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

int n, m; 
int cal(int i, int j){
	int ret = 0;
	ret = max(ret, abs(1-i) + abs(1-j));
	ret = max(ret, abs(1-i) + abs(m-j));
	ret = max(ret, abs(n-i) + abs(1-j));
	ret = max(ret, abs(n-i) + abs(m-j));
	return ret;
}

void solve(){
	cin >> n >> m;
	
	vector<int> a;
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			a.pb(cal(i, j));
		}
	}
	sort(all(a));
	
	for (auto &x : a) cout << x << " ";
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}