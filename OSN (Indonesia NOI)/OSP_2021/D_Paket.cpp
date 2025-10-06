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

map<char,int> mp;

signed main(){
	nah_id_win;
	int n; cin >> n;
	vector<int> b(n); for (auto &x : b) cin >> x;
	vector<int> LIS;

	for (int i = 0; i < n; i++){
		auto it = lower_bound(all(LIS), b[i]);
		if (it == LIS.end()){
			LIS.pb(b[i]);
		}
		else{
			*it = b[i];
		}
	}

	cout << LIS.size() << "\n";
}