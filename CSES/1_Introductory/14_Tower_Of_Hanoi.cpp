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

void towerOfHanoi(int n, int src, int dest, int aux){
    if (n <= 0) return;

    towerOfHanoi(n-1, src, aux, dest);
    cout << src << " " << dest << "\n";
    towerOfHanoi(n-1, aux, dest, src);
}

int32_t main(){
    nah_id_win;
    int n; cin >> n;

    cout << (1 << n) - 1 << "\n"; //2^n -1
    towerOfHanoi(n, 1, 3, 2);
}