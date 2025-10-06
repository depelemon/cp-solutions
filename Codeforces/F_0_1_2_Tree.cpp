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
    int a, b, c; cin >> a >> b >> c;
    deque<int> dq; 
    queue<pair<int, int>> q; //{childrens, depth}
    while(c--) dq.pf(0); 
    while(b--) dq.pf(1); 
    while(a--) dq.pf(2);

    int ans = -1e9;
    q.push({1, -1});
    while (!q.empty()){
        int childrens = q.front().fi;
        int depth = q.front().se;
        q.pop(); 

        while (childrens){
            if (dq.empty()){
                cout << "-1\n";
                return;
            }
            else{
                q.push({dq.front(), depth+1});
                dq.pof();
            }
            childrens--;
        }

        ans = max(ans, depth);
    }

    cout << ((dq.empty())? ans : -1) << "\n";
}

int32_t main(){
    nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}