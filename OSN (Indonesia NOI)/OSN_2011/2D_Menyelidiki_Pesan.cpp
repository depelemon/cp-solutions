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

signed main(){
	deep_indigo
	int n; cin >> n;
	string a1, s1, s2; cin >> a1 >> s1 >> s2;
	
	map<char, char> before;
	map<char, char> after;
	for (int i = 0; i < n; i++){
		bool preq = (after[a1[i]] != '\0') && (before[s1[i]] != '\0');
		bool skibidi1 = after[a1[i]] != s1[i];
		bool skibidi2 = before[s1[i]] != a1[i];
		bool skibidi3 = (after[a1[i]] == '\0') ^ (before[s1[i]] == '\0');
		
		if ((preq && (skibidi1 || skibidi2)) || skibidi3){
			//cout << i << "\n";
			cout << "Pak Dengklek bingung";
			return 0;
		}
		else{
			after[a1[i]] = s1[i];
			before[s1[i]] = a1[i];
		}
	}
	
	vector<char> a2(n, '?');
	for (int i = 0; i < n; i++){
		if (before[s2[i]] != '\0') a2[i] = before[s2[i]];
	}
	
	for (auto &c : a2) cout << c;
}