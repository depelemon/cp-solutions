#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int n, k;

bool simulate(int target, int coin, vector<int> cnt){
	for (int i = 1; i <= n; i++){
		if (cnt[i] < target) coin -= target - cnt[i];
		if (coin < 0) return 0;
	}
	return 1;
}

void solve(){
	//cout << "tc--------------\n";
	cin >> n >> k;
	vector<int> cnt(n+1); 
	
	for (int i = 1; i <= n; i++){
		cin >> cnt[i];
	}

	int ans = 0;
	int l = 0, r = 1e18;
	while (l <= r){
		int mid = (l+r)/2;
		if (simulate(mid, k, cnt)){ 
			//cout << mid << " bisa\n";
			ans = mid;
			l = mid + 1;
		}
		else{
			//if (mid < 100) cout << mid << " gabisa\n";
			r = mid - 1;
		}
	}
	//cout << "bnyk " << ans << "\n";
	
	for (int i = 1; i <= n; i++){
		if (cnt[i] < ans){
			k -= ans - cnt[i];
			cnt[i] = ans;
		} 
		cnt[i] -= ans;
	}
	
	ans += (ans-1) * (n-1);
	for (int i = 1; i <= n; i++){
		if (cnt[i]) ans++;
	}
	
	cout << ans + k << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}