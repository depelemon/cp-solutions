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

signed main(){
	nah_id_win;
	int n, p, q; cin >> n >> p >> q;

	vector<pair<int,int>> ego(n+1);
	for (int i = 1; i <= n; i++){
		cin >> ego[i].fi;
		ego[i].se = i;
	}

	sort(1 + all(ego));

	vector<int> originalIdx(n+1);
	for (int i = 1; i <= n; i++){
		originalIdx[ego[i].se] = i;
	}

	priority_queue<pair<int,int>> pq;
	vector<int> ans(n);

	int r = 1;
	for (int l = 1; l <= n; l++) {
		//cari r maksimal dimana selisih ego masih <= p
		//keknya part ini bisa diganti pake binser(?)
		while (r < n){
			if (ego[r+1].fi - ego[l].fi <= p){
				r++;
			}
			else break;
		}

		//jumlah bebek yang bisa disatukan = r-l + 1
		//catat juga bound kanannya, biar tau range ini sampe mana
		pq.push({r-l + 1, r});

		//ambil range paling besar, tapi kalau r < l maka udah diluar range
		//karena ga guna lagi, di pop aja
		while (pq.top().se < l){
			pq.pop();
		}

		//memoisasi
		ans[l] = pq.top().fi;
	}

	//answer queries
	while (q--) {
		int x; cin >> x;
		cout << ans[originalIdx[x]] << "\n";
	}

}