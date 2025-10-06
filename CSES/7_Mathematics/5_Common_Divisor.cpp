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

const int nmax = 1e6;
//map <int,int> cnt;
int cnt[nmax+5];

signed main(){
    nah_id_win;
    int n; cin >> n;
    for (int i = 0; i < n; i++){
        int x; cin >> x;
        cnt[x]++;
    }

    //sieve
    int ans = 0;
    for (int i = 1; i <= nmax; i++){
        int cur = 0;
		for (int j = i; j <= nmax; j += i){
            cur += cnt[j];
        }
        if (cur >= 2) ans = i;
	}

    cout << ans << "\n";
}