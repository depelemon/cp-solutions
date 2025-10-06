#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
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

signed main(){
    nah_id_win
    int ans = 0;
    int n; cin >> n;
    vector < pair <int, int> > v;

    while(n--){
        int h; cin >> h;

        int temp_ans = 1;
        while (!v.empty() && h >= v[v.size() -1].fi){
            temp_ans += v[v.size() -1].se;
            v.pob();
        }
        ans += temp_ans;
        v.pb({h, temp_ans});
    }

    cout << ans << "\n";
}