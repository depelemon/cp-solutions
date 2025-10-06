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
 
int n;
 
int bf(vector<int> &v, int group1, int group2, int now){
    if (now >= n){
        return abs(group1 - group2);
    }
 
    return min(bf(v, group1 + v[now], group2, now+1), bf(v, group1, group2 + v[now], now+1));
}
 
int32_t main(){
    nah_id_win;
    cin >> n;
    vector<int> v(n);
    for (int &x : v){
        cin >> x;
    }
 
    cout << bf(v, (int)0, (int)0, (int)0) << "\n";
}