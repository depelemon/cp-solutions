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

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

int n; 

//maximises vector a
void balls(vector<pii> &a, vector<pii> &b, vector<int> &q){
	int mx = n, mn = 1;
	for (int i = 0; i < a.size(); i++){
		int pos = a[i].se;
		q[pos] = mx--;
	}
	for (int i = b.size()-1; i >= 0; i--){
		int pos = b[i].se;
		q[pos] = mn++;
	}
}

void solve(){
	cin >> n;
	
	bool con;
	//con = 1 : make the odd indexed maximum
	//con = 0 : make the even indexed maximum
	
	vector<int> p(n), q(n);
	vector<pii> odd, even;
	for (int i = 0; i < n; i++){
		cin >> p[i];
		if (p[i] == n) con = ((i & 1)? 1 : 0);
		
		if (i & 1) odd.pb({p[i], i});
		else even.pb({p[i], i});
	}
	
	sort(all(odd)); sort(all(even));
	if (con) balls(odd, even, q);
	else balls(even, odd, q);
	
	for (auto &x : q) cout << x << " ";
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}