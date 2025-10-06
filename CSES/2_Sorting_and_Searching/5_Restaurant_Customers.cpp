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
	vector<pair<int, bool>> v; //{arrival/depart time, plus?}
	for (int i = 0; i < n; i++){
		int arrive, depart; cin >> arrive >> depart;
		v.pb({arrive, 1});
		v.pb({depart, 0});
	}
 
	sort(all(v));
 
	int ans = 0; int curAns = 0;
	for (auto &[time, arrive] : v){
		if (arrive) curAns++;
		else curAns--;
		ans = max(ans, curAns);
	}
 
	cout << ans << "\n";
}