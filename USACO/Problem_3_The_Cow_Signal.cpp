#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int32_t main() {
	nah_id_win; with_this_treasure_i_summon("cowsignal");
    int n, m; cin >> 

    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cin >> grid[i][j];
        }
    }

    for (int i = 0; i < m; i++){
        for (int j = 0; j < factor; j++){
            for (int k = 0; k < n; k++){
                for (int l = 0; l < factor; l++){
                    cout << grid[i][k];
                }
            }
            cout << "\n";
        }
    }
}