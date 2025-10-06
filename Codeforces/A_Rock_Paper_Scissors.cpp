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

bool win(char move1, char move2){
	if (move1 == 'R' && move2 == 'S') return 1;
	if (move1 == 'P' && move2 == 'R') return 1;
	if (move1 == 'S' && move2 == 'P') return 1;
	return 0;
}

int lcm(int a, int b){
	return a / __gcd(a, b) * b;
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	string a, b; cin >> a >> b;
	int m1 = a.size(), m2 = b.size();
	
	int kpk = lcm(m1, m2);
	
	int ans1 = 0, ans2 = 0;
	for (int i = 0; i < min(n, kpk); i++){
		char move1 = a[i % m1];
		char move2 = b[i % m2];
		if (win(move1, move2)) ans2++;
		else if (win(move2, move1)) ans1++;
	}
	
	//cout << ans1 << " " << ans2 << "\n";
	
	if (n/kpk){
		ans1 += ans1 * ((n/kpk) - 1);
		ans2 += ans2 * ((n/kpk) - 1);
	}
	
	//cout << ans1 << " " << ans2 << "\n";
	
	if (kpk < n){
		for (int i = kpk; i < kpk + (n % kpk); i++){
			char move1 = a[i % m1];
			char move2 = b[i % m2];
			if (win(move1, move2)) ans2++;
			else if (win(move2, move1)) ans1++;
		}
	}
	
	cout << ans1 << " " << ans2 << "\n";
}