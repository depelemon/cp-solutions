#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long ll;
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

int ans = 0;
char grid[8][8];
bool col[8], diag1[16], diag2[16];

void bf(int y){
    if (y >= 8){
        ans++;
        return;
    }

    for (int x = 0; x < 8; x++){
        if (grid[x][y] != '*' && !col[x] && !diag1[x+y] && !diag2[x-y+8-1]){
            col[x] = diag1[x+y] = diag2[x-y+8-1] = 1;
            bf(y+1);
            col[x] = diag1[x+y] = diag2[x-y+8-1] = 0;
        }
    }
}

int32_t main(){
    nah_id_win;
    for (int i = 0; i < 8; i++){
        for (int j = 0; j < 8; j++){
            cin >> grid[i][j];
        }
    }

    bf(0);
    cout << ans << "\n";
}