#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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

void flip_hor(vector<vector<int>> &a){
	int n = a.size(), m = a[0].size();
	for (int i = 0; i < n/2; i++){
		for (int j = 0; j < m; j++){
			swap(a[i][j], a[n-i-1][j]);
		}
	}
}

void flip_ver(vector<vector<int>> &a){
	int n = a.size(), m = a[0].size();
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m/2; j++){
			swap(a[i][j], a[i][m-j-1]);
		}
	}
}

void rot_90(vector<vector<int>> &a){
	int n = a.size(), m = a[0].size();
	vector<vector<int>> temp(m, vector<int>(n));
	
	for (int i = 0; i < m; i++){
		for (int j = 0; j < n; j++){
			temp[i][j] = a[n-j-1][i] ;
		}
	}
	
	a = temp;
}

void rot_180(vector<vector<int>> &a){
	flip_ver(a);
	flip_hor(a);
}

void rot_270(vector<vector<int>> &a){
	rot_180(a);
	rot_90(a);
}

signed main(){
	deep_indigo
	int n, m, x; cin >> n >> m >> x;
	vector<vector<int>> a(n, vector<int>(m));
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> a[i][j];
		}
	}
	
	while (x--){
		string op; cin >> op;
		if (op == "_") flip_hor(a);
		if (op == "|") flip_ver(a);
		if (op == "90") rot_90(a);
		if (op == "180") rot_180(a);
		if (op == "270") rot_270(a);
	}
	
	n = a.size(); 
	m = a[0].size();
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cout << a[i][j] << " ";
		}
		cout << "\n";
	}
}