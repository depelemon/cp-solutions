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

int cnt[26];

signed main(){
	nah_id_win;
	int n; cin >> n;
	string s; cin >> s;
	for (int i = 0; i < n; i++){
		cnt[s[i] - 'A']++;
	}

	sort(cnt, cnt+26, greater<int>());

	if (cnt[0] < 1 || cnt[1] < 1 || cnt[2] < 1){
		cout << "-1\n";
		return 0;
	}

	int len = min(cnt[0], min(cnt[1], cnt[2]));

	cnt[0] -= len;
	cnt[1] -= len;
	cnt[2] -= len;

	len *= 3;

	if (cnt[0] > 0) len++;
	if (cnt[1] > 0) len++;

	cout << len << "\n";
}