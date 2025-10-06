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

signed main(){
    nah_id_win;
    string s; cin >> s;
    string x = "";
    x += (char)s[3];
    x += (char)s[4];
    x += (char)s[5];
    cout << ((x < "350" && x != "316" && x > "000")? "Yes" : "No");
}