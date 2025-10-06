#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

signed main(){
    nah_id_win
    string s; cin >> s;
    int toggle = 0;
    for (int i = 0; i < s.length(); i++){
        if (s[i] == '|'){
            toggle++;
            continue;
        }
        if (!(toggle % 2)) cout << s[i];
    }
}
