#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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

void solve(){
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	sort(all(a));
	
	if (n < 3){
		cout << -1 << "\n";
	}
	else{
		int sum = accumulate(all(a), 0LL);
		cout << max(0LL, a[n/2]*2*n + 1 - sum)<< "\n";
	}
}

signed main(){
	deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}