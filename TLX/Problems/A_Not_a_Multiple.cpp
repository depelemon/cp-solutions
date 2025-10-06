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
	vector<int> prime = {2, 3, 5, 7, 11, 
						13, 17, 19, 23, 29, 
						31, 37, 41, 43, 47, 
						53, 59, 61, 67, 71, 
						73, 79, 83, 89, 97};
						
	int a, b, c; cin >> a >> b >> c;
	for (auto &x : prime){
		if (x != a && x != b && x != c){
			cout << x << "\n";
			return 0;
		}
	}
}