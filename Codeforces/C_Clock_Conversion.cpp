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
    string s; cin >> s;
    int hour = (s[0]- '0')*10 + (s[1] - '0'); //cout << "hour " << hour << "\n";
    if (hour == 0) cout << "12:" << s[3] << s[4] << " AM\n";
    else{
        if (hour == 12){
            cout << "12:" << s[3] << s[4] << " PM\n";
        }
        else if (hour > 12){
            hour %= 12;

            if (hour < 10){
                cout << "0" << hour << ":" << s[3] << s[4] << " PM\n";
            }
            else{
                cout << hour << ":" << s[3] << s[4] << " PM\n";
            }
        }
        else{
            if (hour < 10){
                cout << "0" << hour << ":" << s[3] << s[4] << " AM\n";
            }
            else{
                cout << hour << ":" << s[3] << s[4] << " AM\n";
            }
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