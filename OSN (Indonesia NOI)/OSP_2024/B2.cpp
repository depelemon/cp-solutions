#include <bits/stdc++.h>
using namespace std;
#define int long long
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()

signed main(){
	nah_id_win;
	int b, c, d; cin >> b >> c >> d;
	int num = c - d;
	
	if (num == 0){
		cout << max((int)0, b - c);
		return 0;
	}
	
	vector<int> divisor;
	for (int i = 1; i*i <= num; i++){
		if (num % i == 0){
			divisor.pb(i);
			if (num/i != i) divisor.pb(num/i);
		}
	}
	
	int ans = 0;
	for (int i = 0; i < divisor.size(); i++){
		if (divisor[i] > d && divisor[i] <= b){
			ans++;
			//cout << divisor[i] << " ";
		}
	}
	
	cout << ans << "\n";
}