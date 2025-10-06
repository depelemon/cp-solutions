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

const int MAXSIEVE = 1e6 + 5;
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

vector<int> findDivisor(int x){
	vector<int> ret;
	
	int sqrtx = sqrt(x);
    for (int i = 1; i*i <= x; i++) {
        if (x % i == 0){
        	ret.pb(i);
        	if (x/i != i) ret.pb(x/i);
        }
    }

	sort(all(ret));
    return ret;
}

vector<int> sieveFactor(int x){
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

int lcm(int a, int b){
	return a / __gcd(a, b) * b;
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	
	if (n == 1){
		cout << 1 << "\n";
		return 0;
	}
	
	sieve();
	vector<int> factors = sieveFactor(n);
	set<int> st;
	for (auto &x : factors){
		st.insert(x);
	}
	
	if (st.size() > 1){
		cout << 1 << "\n";
	}
	else{
		cout << factors[0] << "\n";
	}
}