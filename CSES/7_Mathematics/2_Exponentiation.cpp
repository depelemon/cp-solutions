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

int binpow (int a, int x) {
    int res = 1;

    while (x) {
        if (x & 1) res = (res*a) % MOD;
        a = (a*a) % MOD;
        x >>= 1;
    }

    return res;
}

signed main(){
	nah_id_win;
	int n; cin >> n;
	while(n--){
		int a, b; cin >> a >> b;
		if (a == 0 && b == 0) cout << 1 << "\n";
		else cout << binpow(a, b) << "\n";
	}
}