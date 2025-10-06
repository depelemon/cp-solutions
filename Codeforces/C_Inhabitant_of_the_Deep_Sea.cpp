#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

//if k is odd, the last attack will be on the leftside.
//if k is even, the last attack will be on the rightside 
//if k is even also means both side gets equal amount of attacks

void solve(){
    int n, k; cin >> n >> k;
    vector<int> ships(n);
    for (int i = 0; i < n; i++){
        cin >> ships[i];
    }
    
    int idxL = 0;
    int sumL = 0;
    int krakenL = (k/2 + k%2);
    while (krakenL > 0){
        if (idxL >= n){
            cout << n << "\n"; return;
        }
        if (ships[idxL] <= krakenL){
            krakenL -= ships[idxL];
            ships[idxL] = 0;
            sumL++;
        }
        else{
            ships[idxL] -= krakenL;
            krakenL = 0;
        }
        idxL++;
    }

    int idxR = n-1;
    int sumR = 0;
    int krakenR = k/2;
    while (krakenR > 0){
        if (idxR < 0){
            cout << n << "\n"; return;
        }
        if (ships[idxR] == 0){
            cout << n << "\n"; return;
        }
        if (ships[idxR] <= krakenR){
            krakenR -= ships[idxR];
            ships[idxR] = 0;
            sumR++;
        }
        else{
            ships[idxR] -= krakenR;
            krakenR = 0;
        }
        idxR--;
    }

    cout << sumL+sumR << "\n";
}

int32_t main() {
	nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}