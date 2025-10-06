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

signed main(){
	thoughtcrime
	int n, k; cin >> n >> k;
	vector<int> h(n); for (auto &x : h) cin >> x;
	
	int ans = 0;
	for (int i = 0; i < n; i += k){
		int mx = 0;
		for (int j = i; j < min(n, i+k); j++){
			mx = max(mx, h[j]);
		}	
		ans += mx;
	}
	
	cout << ans + (n/k) + (n%k > 0) + 1 << "\n";
}