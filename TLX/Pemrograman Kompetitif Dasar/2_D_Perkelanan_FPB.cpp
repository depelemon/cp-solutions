#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fast ios_base::sync_with_stdio(0); cin.tie(0)
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define fi first
#define se second

signed main(){
	int a, b, c, d; cin >> a >> b >> c >> d;
	int f = (b / __gcd(b, d)) * d;

	int e = (a * (f/b)) + (c * (f/d));

	int fpb = __gcd(e, f);
	
	cout << e / fpb << " " << f / fpb << "\n";
}