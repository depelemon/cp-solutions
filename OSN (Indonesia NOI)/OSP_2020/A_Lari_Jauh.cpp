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

int n, k;
int prefSum[100005];

int binser(int x){
	int l = 0; int r = n;
	
	while (l < r){
		int m = (l+r)/2;
		if (prefSum[m] > x){
			r = m;
		}
		else if (prefSum[m] <= x){
			l = m + 1;
		}
	}

	return l;
}

int32_t main(){
    nah_id_win;
	cin >> n >> k;
	
	cin >> prefSum[0];
	for (int i = 1; i < n; i++){
		cin >> prefSum[i];
		prefSum[i] += prefSum[i-1];
	}
	
	for (int i = 0; i < k; i++){
		int x; cin >> x;
		cout << binser(x) << "\n";
	}
}