#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

signed main(){
    nah_id_win
    int w, b; cin >> w >> b;

    int repeats = min(b/5, w/7);
    b -= 5*repeats;
    w -= 7*repeats;

    if (w > b){
        if (w - b <= 2 || (w >= 5 && w - b <= 3)) cout << "Yes\n";
        else cout << "No\n";
    }
    else if (b > w){
        if (b + w <= 6 && b - w == 1) cout << "Yes\n";
        else cout << "No\n";
    }
    else{
        if (w+b <= 10) cout << "Yes\n";
        else cout << "No\n";
    }
}