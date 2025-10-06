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
    int n; cin >> n; n--;

	int x = 1, y = 1;
	while(n >= 9 * x * y){
        n -= 9 * x * y;
        x *= 10; y++;
    }

	int ret = n/y + x;
	for(int i = 0; i < y - n % y - 1; i++) ret /= 10;
	ret %= 10;
	
	cout << ret << "\n";
}

int32_t main(){
    nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}