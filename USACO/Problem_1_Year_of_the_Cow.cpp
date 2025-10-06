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

map<string, int> age;
map<string, string> zodiac;
map<string, int> mp = {
	{"Ox", 0},
	{"Tiger", 1},
	{"Rabbit", 2},
	{"Dragon", 3},
	{"Snake", 4},
	{"Horse", 5},
	{"Goat", 6},
	{"Monkey", 7},
	{"Rooster", 8},
	{"Dog", 9},
	{"Pig", 10},
	{"Rat", 11}
};

int dist(string a, string b){
	int first = mp[a], second = mp[b];
	second += 12;
	return (second - first) % 12;
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	
	age["Bessie"] = 0;
	zodiac["Bessie"] = "Ox";
	
	for (int i = 0; i < n; i++){
		vector<string> strs(8); for (auto &s : strs) cin >> s;
		string cow1 = strs[0], cow2 = strs[7];
		string comp = strs[3]; 
		string zod = strs[4]; zodiac[cow1] = zod;
		
		if (comp == "previous"){
			age[cow1] = age[cow2] - dist(zodiac[cow1], zodiac[cow2]);
		}
		else if (comp == "next"){
			age[cow1] = age[cow2] + dist(zodiac[cow2], zodiac[cow1]);
		}
	}

	cout << abs(age["Bessie"] - age["Elsie"]) << "\n";
}
