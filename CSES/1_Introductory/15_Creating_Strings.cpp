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

vector<int> vis(26);

void perm(const string &x, vector<string> &ans, const int &n){
    if (x.length() >= n){
        ans.pb(x);
        return;
    }

    for (int i = 0; i < 26; i++){
        if (vis[i]){
            vis[i]--;        
            perm(x + (char)(i + 'a'), ans, n);
            vis[i]++;
        }
    }
}

int32_t main(){
    nah_id_win;
    string s; vector<string> ans;
    cin >> s;

    for (char &c : s){
        vis[c - 'a']++;
    }

    perm("", ans, s.length());

    cout << ans.size() << "\n";
    for (auto &si : ans) cout << si << "\n";
}
