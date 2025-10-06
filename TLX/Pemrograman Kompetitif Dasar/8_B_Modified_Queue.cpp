#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define ppb pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

deque <int> dq;
bitset<1> rev;

void add(int x, int y){
    if (rev[0]){
        for (int i = 0; i < y; i++) dq.pf(x);
    }
    else{
        for (int i = 0; i < y; i++) dq.pb(x);
    }
    cout << dq.size() << "\n";

    // cout << "dq ";
    // for (int i = 0; i < dq.size(); i++){
    //     cout << dq[i] << " ";
    // }
    // cout << "\n";
}

void del(int y){
    if (rev[0]){
        cout << dq[dq.size()-1] << "\n"; dq.ppb();
        for (int i = 1; i < y; i++) dq.ppb();
    }
    else{
        cout << dq[0] << "\n"; dq.pof();
        for (int i = 1; i < y; i++) dq.pof();
    }

    // cout << "dq ";
    // for (int i = 0; i < dq.size(); i++){
    //     cout << dq[i] << " ";
    // }
    // cout << "\n";
}

signed main(){
    nah_id_win
    int n; cin >> n;
    while(n--){
        string s; cin >> s;
        if (s == "add"){
            int x, y; cin >> x >> y;
            add(x, y);
        }
        else if (s == "del"){
            int y; cin >> y;
            del(y);
        }
        else if (s == "rev"){
            rev.flip(0);
        }
    }
}