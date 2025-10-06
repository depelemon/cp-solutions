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
    int n, k; cin >> n >> k;
    vector<bool> a(k+1);
    int sum = 0;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        if(x > k || a[x]){
            continue;
        }
        else{
            a[x] = true;
            sum+=x;
        }
    }
    k = (k*(k+1))/2;
    cout << k - sum << "\n";
}