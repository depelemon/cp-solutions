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

bool simulate(vector<int> &logs, int k, int len) {
    for (int log : logs) {
        if (log > len) k -= max((int)0, (log - 1)/len);
        if (k < 0) return 0;
    }
    return 1;
}

signed main(){
	nah_id_win;
	int n, k; cin >> n >> k;
	vector<int> logs(n); for (auto &x : logs) cin >> x;
	
	sort(all(logs), greater<int>());
	
	int l = 1; int r = *max_element(all(logs));
	int ans;
	while (l <= r){
		int mid = (l+r)/2;
		if (simulate(logs, k, mid)){
			ans = mid;
			r = mid - 1;
		}
		else{
			l = mid + 1;
		}
	}	
	
	cout << ans << "\n";
}