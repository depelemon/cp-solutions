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
	vector<pair<int,int>> v(n); //{val, original idx}
	for (int i = 0; i < n; i++){
		cin >> v[i].fi;
		v[i].se = i + 1;
	}
 
	sort(all(v));
 
	int rounds = 1;
	for (int i = 0; i < n-1; i++){
		if (v[i+1].se < v[i].se) rounds++;
	}
 
	cout << rounds << "\n";
}
