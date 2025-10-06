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
    int n; cin >> n;
    int a; cin >> a;
    int ai;
    for (int i = 1; i < n; i++){
        cin >> ai;
        cout << a*ai << " ";
        a = ai;
    }
}