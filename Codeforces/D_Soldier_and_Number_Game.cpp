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

void freIO(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

const int n = 5000001;
vector <int> primes;
int eliminated[n];
int scores[n];

//finds all primes from 2 to 5 x 10^6 inclusive
void sieve(){
    for(int i = 2; i < n; i++){
		if (!eliminated[i]){
			eliminated[i] = i;

			for (int j = i*i; j <= n; j += i){
				eliminated[j] = i;
			}
		}
	}

    for (int x = 2; x < n; x++){
        scores[x] = scores[x/eliminated[x]] + 1;
    }

    for (int i = 2; i < n; i++){
        scores[i] += scores[i-1];
    }
}

void solve(){
    int a, b; cin >> a >> b;
    cout << scores[a] - scores[b] << "\n";
}

int32_t main(){
    nah_id_win;
    sieve();
    //scores[0] = scores[1] = 0;

    int t; cin >> t;
    while(t--){
        solve();
    }
}