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

const int MAXSIEVE = 1e3 + 5;
vector<int> isComposite(MAXSIEVE);
vector<int> primes;

void sieve(){
	for(int i = 2; i < MAXSIEVE; i++){
		if (!isComposite[i]){
			primes.pb(i);
			for (int j = i * i; j < MAXSIEVE; j += i){
				isComposite[j] = 1;
			}
		}
	}
}

vector<int> sieveFactorization(int x){
	vector<int> ret;
	for (int i = 0; primes[i] * primes[i] <= x && i < primes.size(); i++){
		while (x % primes[i] == 0) {
            ret.pb(primes[i]);
            x /= primes[i];
        }
	}
	
	if (x > 1) ret.pb(x);
	return ret;
}

signed main(){
	thoughtcrime
	sieve();
	int n; cin >> n;	
	vector<int> a(n); for (auto &x : a) cin >> x;
	int m; cin >> m;
	vector<int> b(m); for (auto &x : b) cin >> x;
	
	vector<int> cnt1(1005), cnt2(1005);
	vector<vector<int>> fac(1005);
	for (int i = 2; i <= 1000; i++){
		fac[i] = sieveFactorization(i);
	}
	
	for (int i = 0; i < n; i++){
		for (int j = 2; j <= a[i]; j++){
			for (auto &x : fac[j]){
				cnt1[x]++;
			}
		}
	}
	for (int i = 0; i < m; i++){
		for (int j = 2; j <= b[i]; j++){
			for (auto &x : fac[j]){
				cnt2[x]++;
			}
		}
	}
	
	for (int i = 2; i <= 1000; i++){
		int x = min(cnt1[i], cnt2[i]);
		cnt1[i] -= x;
		cnt2[i] -= x;
	}
	
	for (int i = 2; i <= 1000; i++){
		if (cnt1[i]){
			cout << i;
			if (cnt1[i] > 1) cout << "(" << cnt1[i] << ")";
			cout << " ";
		}
	}
	cout << "\n";
	for (int i = 2; i <= 1000; i++){
		if (cnt2[i]){
			cout << i;
			if (cnt2[i] > 1) cout << "(" << cnt2[i] << ")";
			cout << " ";
		}
	}
}