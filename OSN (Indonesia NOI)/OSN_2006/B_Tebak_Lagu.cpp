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

map <string, int> mp = {
	{"c.", 1},
	{"c#", 2},
	{"d.", 3},
	{"d#", 4},
	{"e.", 5},
	{"f.", 6},
	{"f#", 7},
	{"g.", 8},
	{"g#", 9},
	{"a.", 10},
	{"a#", 11},
	{"b.", 12},
	{"C.", 13},
	{"C#", 14},
	{"D.", 15},
	{"D#", 16},
	{"E.", 17},
	{"F.", 18},
	{"F#", 19},
	{"G.", 20},
	{"G#", 21},
	{"A.", 22},
	{"A#", 23},
	{"B.", 24},
};

vector<int> convert(string s){
	int sz = s.length();
	
	vector<int> v(sz/2); v[0] = 0;
	for (int i = 2; i < sz; i += 2){
		string s1 = s.substr(i-2, 2);
		string s2 = s.substr(i, 2);
		
		v[i/2] = v[i/2 - 1] + (mp[s2] - mp[s1]);
	}
	
	return v;
}

signed main(){
	thoughtcrime
	string s; cin >> s;
	int m = s.length();
	vector<int> pat = convert(s);
	
	int n; cin >> n;
	vector<string> song(n); for (auto &ss : song) cin >> ss;
	 
	for (int i = 0; i < n; i++){
		int sl = song[i].length();
		for (int j = 0; j <= sl-m; j += 2){
			vector<int> cur = convert(song[i].substr(j, m));
			if (cur == pat){
				cout << i+1 << "\n";
				return 0;
			}
		}
	}
	
	cout << "#\n";
}