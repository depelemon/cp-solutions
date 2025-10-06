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

int f(int n, int k, int mid){
	int lser = mid * (k + (k+mid-1)) / 2;
	int rser = (n-mid) * ((k+mid) + (k+n-1)) / 2;
	return (lser-rser);
}

void solve(){
	int n, k; cin >> n >> k;
	
	int l = 1, r = n;
	int ldx = -1, ans = -1;
	while (l <= r){
		int mid = (l+r)/2;
		int cur = f(n, k, mid);
		if (cur < 0){
			l = mid+1;
			ans = abs(cur);
			ldx = mid;
		}
		else{
			r = mid-1;
		}
	}
	
	ans = min(ans, f(n, k, ldx+1));
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}