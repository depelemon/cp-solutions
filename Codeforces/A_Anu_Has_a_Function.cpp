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

int neg(int x){
	for (int i = 0; i < 31; i++){
		if (x & (1 << i)){
			x -= (1 << i);
		}
		else{
			x += (1 << i);
		}
	}
	
	return x;
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	if (n == 1){
		cout << a[0] << "\n";
		return 0;
	}
	
	vector<int> pref(n), suff(n);
	
	pref[0] = neg(a[0]);
	for (int i = 1; i < n; i++){
		pref[i] = pref[i-1] & neg(a[i]);
	}
	
	suff[n-1] = neg(a[n-1]);
	for (int i = n-2; i >= 0; i--){
		suff[i] = neg(a[i]) & suff[i+1];
	}
	
	// for (int i = 0; i < n; i++) cout << pref[i] << " ";
	// cout << "\n";
	// for (int i = 0; i < n; i++) cout << suff[i] << " ";
	// cout << "\n";
	
	int ans = 0, idx = -1;
	if (ans <= (a[0] & suff[1])){
		idx = 0;
		ans = a[0] & suff[1];
	}
	if (ans <= (pref[n-2] & a[n-1])){
		idx = n-1;
		ans = pref[n-2] & a[n-1];
	}

	for (int i = 1; i < n-1; i++){
		if (ans <= (pref[i-1] & a[i] & suff[i+1])){
			idx = i;
			ans = pref[i-1] & a[i] & suff[i+1];
		}
	}
	
	cout << a[idx] << " ";
	for (int i = 0; i < n; i++){
		if (i != idx) cout << a[i] << " ";
	}
	cout << "\n";
}