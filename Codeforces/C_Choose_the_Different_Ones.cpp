#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
	int n, m, k; cin >> n >> m >> k;
	map<int, int> a, b;

	for (int i = 0; i < n; i++){
		int tmp; cin >> tmp;
		if (tmp <= k) a[tmp] = 1; //ignores elements bigger than k
	}
	for (int i = 0; i < m; i++){
		int tmp; cin >> tmp;
		if (tmp <= k) b[tmp] = 1; //ignores elements bigger than k
	}

	if (a.size() < k / 2 || b.size() < k / 2){
        cout << "NO" << "\n"; return;
    }

	for (int i = 1; i <= k; i++){
		if (!a[i] && !b[i]){
			cout << "NO" << endl; return;
		}
	}
	cout << "YES" << endl; return;
}
 

int main(){
    akuKaya
    int t; cin >> t;
    while(t--){
        solve();
    }
}