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
	int n, x; cin >> n >> x;
	vector<pair<int,int>> v(n); //{value, original idx}
	for (int i = 0; i < n; i++){
		cin >> v[i].fi; v[i].se = i;
	}

	sort(all(v));

	int l = 0, r = n-1;
	int sum = v[l].fi + v[r].fi;
	while(sum != x && l < r){
		if (sum < x){
			l++;
		}
		else{
			r--;
		}
		sum = v[l].fi + v[r].fi;
	}

	if (sum == x && l != r) cout << v[l].se + 1 << " " << v[r].se + 1 << "\n";
	else cout << "IMPOSSIBLE" << "\n";
}