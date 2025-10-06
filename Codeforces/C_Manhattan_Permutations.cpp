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

void solve(){
	//cout << "tc----------\n";
	int n, k; cin >> n >> k;
	if (k > n*n/2 || k & 1){
		cout << "No\n";
		return;
	}
	
	vector<int> ans(n);
	for (int i = 0; i < n; i++){
		ans[i] = i+1;
	}
	
	int p1 = 0, p2 = n-1;
	while (k > 0 && p1 < p2){
		int idx = max(p1, (p2+1) - k/2 - 1);
		swap(ans[p2], ans[idx]);
		k -= ((p2+1) - (idx+1)) * 2;
		p1++; p2--;
	}

	cout << "Yes\n";
	for (auto &x : ans) cout << x << " ";
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}