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

vector<int> phiPreprocess(string &p){
	int m = p.length();
	vector<int> phi(m+1);
	
	for (int i = 1, j = 0; i < m; i++){
	    while (j && p[i] != p[j]) j = phi[j-1];
	    if (p[i] == p[j]) j++;
	    phi[i] = j;
	}
	
	return phi;
}
	
vector <int> kmpFind(string &s, string &p){
	vector <int> ret;
	int n = s.length(), m = p.length();
	
	vector <int> phi = phiPreprocess(p);
	int i = 0, j = 0;
	while (i < n){
	    if (s[i] == p[j]){
	        i++; j++;
	        if (j == m) ret.push_back(i-j+1); // make it i-j if 0-indexed
	    }
	    
	    if (i < n && s[i] != p[j]){
	        if (j) j = phi[j-1];
	        else i++;
	    }
	}
	
	return ret; // 1-indexed
}

signed main(){
	thoughtcrime
	string s, p; cin >> s >> p;
	vector<int> idx = kmpFind(s, p);
	cout << idx.size() << "\n";
}