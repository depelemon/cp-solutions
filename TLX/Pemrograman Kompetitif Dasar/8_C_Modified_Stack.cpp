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

deque <int> dq;
int change = 0;

signed main(){
    nah_id_win
    int n; cin >> n;
    while(n--){
        string s; cin >> s;
        if (s == "add"){
            int x, y; cin >> x >> y;
            for (int i = 0; i < y; i++) dq.pb(x - change);
            cout << dq.size() << "\n";
        }
        else if (s == "del"){
            int y; cin >> y;
            cout << dq[dq.size()-1] + change << "\n";
            for (int i = 0; i < y; i++) dq.pob();
        }
        else if (s == "adx"){
            int x; cin >> x;
            change += x;
        }
        else if (s == "dex"){
            int x; cin >> x;
            change -= x;
        }
    }
}