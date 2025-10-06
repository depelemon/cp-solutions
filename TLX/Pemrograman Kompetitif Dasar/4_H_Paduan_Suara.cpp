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

int m, n; 

void check(vector<int> &pref, vector<int> &bebek){
	vector<int> ans;
	for (int i = 0; i < n-1; i++){
		if (bebek[pref[i] + 1] == bebek[pref[i]]) return;
		ans.pb(bebek[pref[i]] + 1);
	}
	
	for (auto &x : ans) cout << x << " ";
	exit(0);
}

signed main(){
	nah_id_win;
	cin >> m;
	vector<int> bebek(m+1); 
	for (int i = 1; i <= m; i++){
		cin >> bebek[i];
	}
	sort(1 + all(bebek));
	cin >> n;
	
	vector<int> groupLen; 
	
	//banyak group dengan anggota m/n = (m/n - (m%n))
	for (int i = 0; i < (n - (m%n)); i++){
		groupLen.pb(m/n);
	}
	
	//banyak group dengan anggota m/n + 1 = m%n
	for (int i = 0; i < m%n; i++){
		groupLen.pb(m/n + 1);
	}
	
	//yang di bruteforce itu banyak anggota dari setiap grup 1 - n
	do{
		vector<int> pref(n);
		pref[0] = groupLen[0];
		for (int i = 1; i < n; i++) pref[i] = pref[i-1] + groupLen[i];
		
		check(pref, bebek);
		
	} while (next_permutation(all(groupLen)));
}

//bisa pass karena ga sebenernya O(n!), karena permutasi berulang