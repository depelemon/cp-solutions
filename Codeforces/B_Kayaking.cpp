#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;
 
void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}
 
int32_t main(){
    nah_id_win;
    int n; cin >> n; n *= 2;
    vector<int> w(n); for (int &x : w) cin >> x;
    sort(all(w));
 
    int ans = 1e9;
    for (int i = 0; i < n; i++){
        for (int j = i+1; j < n; j++){
            //pair i and j goes to single kayaks
            vector<int> tempW; 
            for (int k = 0; k < n; k++){
                if (k != i && k != j) tempW.pb(w[k]);
            }

            int instability = 0;
            for (int k = 0; k < n-2; k += 2){
                instability += tempW[k+1] - tempW[k];
            }

            ans = min(ans, instability);
        }
    }
    
    cout << ans << "\n";
}