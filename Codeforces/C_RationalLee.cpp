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
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
int dir[4] = {'L', 'U', 'R', 'D'};

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

//ide awal: exploit yang w[i] == 1
//sort descending by w[i], kasih yang paling gede yang kecil2 dulu + satu yg besar
//bisa pake set/multiset tapi keknya two pointer lebih gampang implement?

void solve(){
	int n, k; cin >> n >> k;
	vector<int> a(n); for (auto &x : a) cin >> x;
	vector<int> w(k); for (auto &x : w) cin >> x;
	sort(all(a)); sort(all(w), greater<int>());
	
	int sum = 0;
	int p1 = 0, p2 = n-1;
	for (int i = k-1; i >= 0 && w[i] == 1; i--){
		sum += a[p2] * 2; 
		p2--;
	}
	
	for (int i = 0; i < k && w[i] != 1; i++){
		sum += a[p2] + a[p1];
		p2--; p1++;
		w[i] -= 2;
		
		while (w[i]--) p1++;
	}
	
	cout << sum << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}