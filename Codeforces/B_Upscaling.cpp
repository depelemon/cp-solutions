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

void solve(){
    int n; cin >> n;
    for (int i = 1; i <= n; i++){
        if (i%2){
            for (int j = 1; j <= n; j++){
                if (j % 2) cout << "##";
                else cout << "..";
            }
            cout << "\n";
            for (int j = 1; j <= n; j++){
                if (j % 2) cout << "##";
                else cout << "..";
            }
            cout << "\n";
        }
        else{
            for (int j = 1; j <= n; j++){
                if (j % 2) cout << "..";
                else cout << "##";
            }
            cout << "\n";
            for (int j = 1; j <= n; j++){
                if (j % 2) cout << "..";
                else cout << "##";
            }
            cout << "\n";
        }
    }
}

signed main(){
    nah_id_win
    int t; cin >> t;
    while(t--){
        solve();
    }
}