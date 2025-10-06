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

vector<int> par;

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
    int n, m, k; cin >> n >> m >> k;

    par.resize(n+1); for (int i = 1; i <= n; i++) par[i] = i;
    vector<vector<int>> adj(n+1); 
    vector<pair<string, pair<int,int>>> com(k); //{command type, {edge1, edge2}}

    for (int i = 0; i < m; i++){
        int u, v; cin >> u >> v;
        adj[u].pb(v); adj[v].pb(u);
    }

    for (int i = 0; i < k; i++){
        cin >> com[i].fi >> com[i].se.fi >> com[i].se.se;
    }

    vector<string> ans;
    for (int i = k-1; i >= 0; i--){
        string type = com[i].fi;
        int a = com[i].se.fi; int b = com[i].se.se;
        if (type == "ask"){
            if (check(a, b)) ans.pb("YES");
            else ans.pb("NO");
        }
        else if (type == "cut"){
            join(a, b);
        }
    }

    reverse(all(ans));
    for (string &s : ans) cout << s << "\n";
}