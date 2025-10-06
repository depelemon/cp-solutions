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
	string p; cin >> p;
	vector<int> phi = phiPreprocess(p);
	
	int m = p.length();
	
	// for (auto &x : phi) cout << x << " ";
	// cout << "\n";
	
	//no proper prefix that matched a proper suffix
	if (phi[m-1] == 0){
		cout << "Just a legend\n";
		return 0;
	}
	
	//find the occurence of string t in the middle
	for (int i = 0; i < m-1; i++){
		if (phi[i] == phi[m-1]){
			cout << p.substr(0, phi[i]) << "\n";
			return 0;
		}
	}
	
	//there exists a substring t with smaller length
	if (phi[phi[m-1]-1] != 0){
		cout << p.substr(0, phi[phi[m-1]-1]) << "\n";
		return 0;
	}

	cout << "Just a legend\n";
}