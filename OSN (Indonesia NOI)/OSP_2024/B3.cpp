#include <bits/stdc++.h>
using namespace std;
#define int long long
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()

int n, m;
vector<int> a;

bool simulate(int X){
	int hasil = 0;
	for (int i = 0; i < n; i++){
		if (a[i] > X) hasil += a[i] - X;
		if (hasil >= m) break;
	}
	return hasil >= m;
}

signed main(){
	nah_id_win;
	cin >> n >> m;
	
	a.resize(n);
	for (int i = 0; i < n; i++){
		cin >> a[i];
	}
	
	//coba bsta tinggi X maksimal
	int mxelem = *max_element(all(a));
	int l = 0; int r = mxelem + 5;
	int ans = -1;
	while (l <= r){
		int mid = (l+r)/2;
		if (simulate(mid)){
			l = mid + 1;
			ans = mid;
		}
		else{
			r = mid - 1;
		}
	}
	
	cout << ((ans > mxelem)? -1 : ans) << "\n";
}