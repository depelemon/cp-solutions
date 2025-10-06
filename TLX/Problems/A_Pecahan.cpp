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

int lcm(int a, int b){
	return a / __gcd(a, b) * b;
}

signed main(){
	thoughtcrime
	int a, b, c, d; cin >> a >> b >> c >> d;
	int kpk = lcm(b, d);
	a *= kpk/b;
	c *= kpk/d;
	if (a > c){
		cout << "lebih besar\n";
	}
	else if (a < c){
		cout << "lebih kecil\n";
	}
	else{
		cout << "sama\n";
	}
}