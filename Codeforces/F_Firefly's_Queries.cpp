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
	//cout << "tc---------------\n";
	int n, q; cin >> n >> q;
	vector<int> a(2*n+2); 
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	for (int i = n+1; i <= 2*n; i++){
		a[i] = a[i-n];
	}
	
	vector<int> pref(2*n+2), suff(2*n+2);
	for (int i = 1; i <= 2*n; i++) pref[i] = a[i] + pref[i-1];
	for (int i = 2*n; i > 0; i--) suff[i] = a[i] + suff[i+1];
	
	int sum = pref[n];
	while(q--){
		int l, r; cin >> l >> r;
		
		//do NOT ask what any of these mean lol i dont even know
		//this is the result of 3 hours of debugging
		int nl = 0, nr = 0;
		int segl = (l+(n-1))/n, segr = (r-1)/n + 1;
		int templ = 0, tempr = 0;
		if (l%n != 1){
			nl = (segl+n-1) - (segl+(l-1)%n-1);
			templ = pref[segl+n-1] - pref[segl+(l-1)%n-1];
		}
		if (r%n){
			nr = (segr+r%n) - (segr);  
			tempr = suff[segr] - suff[segr+r%n];
		}
		
		int ans = ((r-l+1)-(nl)-(nr))/n * sum;
		// cout << "ns " << nl << " " << nr << "\n";
		// cout << "seg " << segl << " " << segr << "\n";
		// cout << "nums " << ans << " " << templ << " " << tempr << "\n";
		cout << ans+templ+tempr << "\n";                 
	}
	//cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}