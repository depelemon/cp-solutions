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

void solve(){
	int n; cin >> n;
	vector<pair<int, int>> caves(n); //{minimal power required, k}

	//strategi:
	// 1) cari dulu minimal power yang dibutuhin buat masuk caves ke-i berapa
	// 2) greedynya, masukin cave yang minimal required power needednya paling kecil
	// 3) setelah keluar dari cave itu, powernya jadi (minimal req + k) karena udah ngalahin k monster
	// 4) sebelum masuk gua setelahnya, compare powernya pake rumus ini:
	// 	power = max(power, minimal req cave[i+1])
	// 5) setelah masuk semua gua, ans nya itu power

	for (int i = 0; i < n; i++){
		int k; cin >> k;
		caves[i].se = k;

		for (int j = 0; j < k; j++){
			int armor; cin >> armor;
			caves[i].fi = max(caves[i].fi, armor+1 - j);
		}
	}

	sort(all(caves));

	int power = 0;
	for (int i = 0; i < n; i++){
		//cout << "power " << power << " " << caves[i].fi << "\n";
		power = max(power, caves[i].fi);
		power += caves[i].se;
	}

	//power nya di backtrack, biar kita dapat minimal power yang dibutuhkan di awal, bukan di akhir
	for (int i = n-1; i >= 0; i--){
		power -= caves[i].se;
	}

	cout << power << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}