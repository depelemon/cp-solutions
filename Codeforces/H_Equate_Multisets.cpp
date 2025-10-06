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

void solve(){
	int n; cin >> n;
	vector<int> aa(n); for (int &x : aa) cin >> x;
	vector<int> bb(n); for (int &x : bb) cin >> x;
	
	multiset<int> a, b;
	
	for (int i = 0; i < n; i++){
		b.insert(bb[i]);
		while (aa[i] % 2 == 0) aa[i] /= 2;
		a.insert(aa[i]);
	}
	
	while (!b.empty()){
        int x = *b.rbegin();

        if (!a.count(x)){
            if (x == 1) break;
            b.erase(b.find(x)); b.insert(x/2);
        } 
        else{
            b.erase(b.find(x)); a.erase(a.find(x));
        }
    }

    cout << ((b.empty())? "YES" : "NO") << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}