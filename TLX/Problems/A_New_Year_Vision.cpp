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
	string s1, s2; cin >> s1 >> s2;
	for (int i = 0; i < s1.length(); i++){
		if (s1[i] >= 'a') s1[i] -= 'a' - 'A';
		if (s2[i] >= 'a') s2[i] -= 'a' - 'A';
	}
	
	cout << ((s1 != s2)? "x_x" : "20/20") << "\n";
}