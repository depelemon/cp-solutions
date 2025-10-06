#include <bits/stdc++.h>
#define thoughtcrime ios_base::sync_with_stdio(0); cin.tie(0);
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

int x, y, z, K; 

int brute(int f1, int f2, int f3){
	if (f1 > x || f2 > y || f3 > z){
		return 0;
	}
	
	return  (x-f1+1) * (y-f2+1) * (z-f3+1);
}

void bisagila(int f1, int f2, int f3, int &ans){
	vector<int> perm = {f1, f2, f3};
	do{
		ans = max(ans, brute(perm[0], perm[1], perm[2]));
	} while (next_permutation(all(perm)));
}

void solve(){
	//cout << "tc-------\n";
	cin >> x >> y >> z >> K;

	int ans = 0;
	int f1, f2, f3;
	for (int i = 1; i*i <= K; i++){
		if (K % i == 0){
			f1 = i;
			for (int j = 1; j*j <= K/i; j++){
				if ((K/i) % j == 0){
					f2 = j, f3 = (K/i)/j;
					bisagila(f1, f2, f3, ans);
				}
			} 
		}
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}