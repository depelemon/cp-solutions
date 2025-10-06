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
	vector<int> ans(n+1);
	
	int f = -1;
	int cur = 1e18;
	int l = 1, r = n-1;
	
	cout << "? " << 1 << " " << n << "\n";
	cin >> f;
	cur = f;
	
	if (f == 0){
		cout << "! IMPOSSIBLE\n";
		return;
	}
	
	// slide window from right
	while (r - l > 0){
		cout << "? " << l << " " << r << "\n";
		cin >> f;
		
		if (f == 0){
			r++;
			if (r-l > 1) l++;
			break;
		}

		if (f < cur) ans[r+1] = 1;
		else ans[r+1] = 0;

		cur = f;
		r--;
	}
	
	if (r == 1){
	    r++;
	}
	else{
	    // slide window from left
    	while (r - l > 0){
    		cout << "? " << l << " " << r << "\n";
    		cin >> f;
    
    		if (f < cur) ans[l-1] = 0;
    		else ans[l-1] = 1;
    		
    		cur = f;
    		l++;
    	}
	}
	ans[r-1] = 0, ans[r] = 1;

	cout << "! ";
	for (int i = 1; i <= n; i++) cout << ans[i];
	cout << "\n";
}

signed main(){
	//deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}