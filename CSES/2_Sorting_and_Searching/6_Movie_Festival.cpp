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

int32_t main(){
	nah_id_win;
	int n; cin >> n;
	vector<pair<int, int>> v(n); //{ending, starting}
	for (auto &[ending, starting] : v) cin >> starting >> ending;
	sort(all(v));

	int ans = 0;
	int lastEnding = -1;
	for (auto &[ending, starting] : v){
		if (starting >= lastEnding){
			ans++;
			lastEnding = ending;
		}
	}

	cout << ans << "\n";
}