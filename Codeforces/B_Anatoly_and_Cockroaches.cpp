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

signed main(){
	thoughtcrime
	int n; cin >> n;
	string s; cin >> s;

	int misR1 = 0, misB1 = 0, misR2 = 0, misB2 = 0;
	for (int i = 0; i < n; i++){
		if (i & 1){
			if (s[i] == 'r') misR2++;
			if (s[i] == 'b') misB1++;
		}
		else{
			if (s[i] == 'r') misR1++;
			if (s[i] == 'b') misB2++;
		}
	}
	
	cout << min(max(misR1, misB1), max(misR2, misB2)) << "\n";
}