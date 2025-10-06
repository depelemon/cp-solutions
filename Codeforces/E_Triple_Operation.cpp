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

const int sigmaskibidi = 2e5+5;
vector<int> pref(sigmaskibidi);

void solve(){
	int l, r; cin >> l >> r;
	int ans = 0;
	
	int temp = l;
	while (temp){
		temp /= 3;
		ans++;
	}
	ans *= 2;
	
	cout << ans+pref[r]-pref[l] << "\n";
}

signed main(){
	thoughtcrime
	
	for (int i = 1; i < sigmaskibidi; i++){
		int temp = i;
		while (temp){
			temp /= 3;
			pref[i]++;
		}
		pref[i] += pref[i-1];
	}
	
	int t; cin >> t;
	while (t--){
		solve();
	}
}