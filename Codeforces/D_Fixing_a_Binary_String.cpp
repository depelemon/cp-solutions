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
const int MAXN = 1e5 + 5;
const int PRM = 3;
const int MOD = 1e9 + 7;

vector<int> p(MAXN), invp(MAXN);
vector<int> key1(MAXN), key2(MAXN);
vector<int> normalTable(MAXN), revTable(MAXN);

int binpow(int a, int x) {
    int res = 1;

    while (x) {
        if (x & 1) res = (res*a) % MOD;
        a = (a*a) % MOD;
        x >>= 1;
    }

    return res;
}

//(1/a) mod p = a^(p-2) mod p
int inv(int x){
    return binpow(x, MOD-2);
}

//https://cp-algorithms.com/string/string-hashing.html
//return *only* the hash value of the full string
int hashVal(string &s){
	int n = s.length();
	int cur = 0;
    for (int i = 0; i < n; i++) {
        cur = (cur + (s[i] - '0' + 1) * p[i]) % MOD;
  	}
  	return cur;
}

//generates hash table for string s
void initHashTable(string &s, vector<int> &hashTable){
	int n = s.length();
	int cur = 0;
    for (int i = 0; i < n; i++) {
        cur = (cur + (s[i] - '0' + 1) * p[i]) % MOD;
        hashTable[i] = cur;
  	}
}

//calculates hash values of substring s[i...j]
int hashSub(vector<int> &hashTable, int i, int j){
	if (i == 0) return hashTable[j];
	int x = ((hashTable[j] + MOD) - hashTable[i-1]) % MOD;
	return ((x * invp[i]) % MOD);
}

void solve(){
	int n, k; cin >> n >> k;
	string s; cin >> s;
	
	//construct a valid k-proper string which will be matched,
	//to find out whether the answer is found or not
	bool sw = 0;
	string correct1 = "", correct2 = "";
	for (int i = 0; i < n/k; i++){
		for (int j = 0; j < k; j++){
			correct1 += (sw + '0');
			correct2 += (!sw + '0');
		}
		sw = !sw;
	}
	
	//generate hash tables,
	//which can be used to calculate hashes of it's substrings
	initHashTable(correct1, key1); initHashTable(correct2, key2);
	initHashTable(s, normalTable);
	string revS = s; reverse(all(revS));
	vector<int> temp(MAXN); initHashTable(revS, temp);
	for (int i = 0; i < n; i++){
		revTable[i] = hashSub(temp, n-i-1, n-1);
	}
	
	if (revS == correct1 || revS == correct2){
		cout << n << "\n";
		return;
	}
	
	for (int i = 0; i < n-1; i++){
		int l = hashSub(normalTable, i+1, n-1);
		int r = hashSub(revTable, 0, i);
		int lKey1 = hashSub(key1, 0, n-i-2);
		int lKey2 = hashSub(key2, 0, n-i-2);
		int rKey1 = hashSub(key1, n-i-1, n-1);
		int rKey2 = hashSub(key2, n-i-1, n-1);
		
		if (l == lKey1 && r == rKey1){
			cout << i+1 << "\n";
			return;
		}
		else if (l == lKey2 && r == rKey2){
			cout << i+1 << "\n";
			return;
		}
	}
	
	cout << -1 << "\n";
}

signed main(){
	thoughtcrime
	
	p[0] = 1;
	for (int i = 1; i < MAXN; i++){
		p[i] = (p[i-1] * PRM) % MOD;
		invp[i] = inv(p[i]);
	}
	
	int t; cin >> t;
	while (t--){
		solve();
	}
}