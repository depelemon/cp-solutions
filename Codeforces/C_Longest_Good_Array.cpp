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

int f(int n){
	n++;
	return 1 + (n-2)*(n-1)/2;
}

void solve(){
	int a, b; cin >> a >> b;
	
	int ans = -1;
	int l = 1, r = 1e9;
	while (l < r){
		int mid = (l+r)/2;
		if (f(mid) <= b-a+1){
			l = mid+1;
			ans = mid;
		}
		else{
			r = mid;
		}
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