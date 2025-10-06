#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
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

// void fre(string name){
// 	freopen((name + ".in").c_str(), "r", stdin); 
// 	freopen((name + ".out").c_str(), "w", stdout);
// }

int32_t main(){
    nah_id_win;
	int n; cin >> n;
    vector<int> a(n);
    
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }

    bool equal = 1;
    for (int i = 0; i < n-1; i++){
        if (a[i] != a[i+1]){
            equal = 0; break;
        }
    }
    if (equal){
        cout << "EQUAL\n"; return 0;
    }

    bool nonde = 1;
    for (int i = 0; i < n-1; i++){
        if (!(a[i] <= a[i+1])){
            nonde = 0; break;
        }
    }
    if (nonde){
        cout << "NONDECREASING\n"; return 0;
    }

    bool nonin = 1;
    for (int i = 0; i < n-1; i++){
        if (!(a[i] >= a[i+1])){
            nonin = 0; break;
        }
    }
    if (nonin){
        cout << "NONINCREASING\n"; return 0;
    }

    cout << "NONE\n";
}