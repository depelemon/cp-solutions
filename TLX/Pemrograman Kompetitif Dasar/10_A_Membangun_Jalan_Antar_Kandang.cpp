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

vector<int> par;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

int findRep(int x){
    if (par[x] == x) return x;
    par[x] = findRep(par[x]);
    return par[x];
}

void join(int a, int b){
    int repA = findRep(a); int repB = findRep(b);
    par[repA] = repB;
}

bool check(int a, int b){
    return findRep(a) == findRep(b);
}

int32_t main(){
    nah_id_win;
    int n, q; cin >> n >> q;
    par.resize(n+1); for (int i = 1; i <= n; i++) par[i] = i;
    while(q--){
        int type, a, b; cin >> type >> a >> b;
        if (type == 1) join(a, b);
        else if (type == 2) cout << ((check(a, b))? "Y\n":"T\n");
    }
}