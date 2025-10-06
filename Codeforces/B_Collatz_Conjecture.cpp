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
	int x, y, k; cin >> x >> y >> k;
	
	while (k && x != 1){
		int target = x/y * y + ((x%y)? y : 0);
		int steps = max(1LL, min(target - x, k));
		k -= steps;
		x += steps;
		while (x % y == 0) x /= y;
	}
	
	cout << x + k % (y - 1) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}