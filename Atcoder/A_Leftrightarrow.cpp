#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
 
signed main(){
    nah_id_win
    string s; cin >> s;
    int sl = s.length();

    bool ans = 1;
    if (sl < 3){
        ans = 0;
    }
    else{
        if (s[0] != '<' || s[sl-1] != '>') ans = 0;
        for (int i = 1; i <= sl-2; i++){
            if (s[i] != '='){
                ans = 0;
                break;
            }
        }
    }

    cout << ((ans)? "Yes\n" : "No\n");
}