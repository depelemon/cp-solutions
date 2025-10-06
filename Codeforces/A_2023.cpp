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

vector<int> find(int n) {
    vector<int> factors;

    while (n % 2 == 0) {
        factors.push_back(2);
        n /= 2;
    }

    for (int i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            factors.push_back(i);
            n /= i;
        }
    }

    if (n > 2) factors.push_back(n);
    return factors;
}

void solve(){
	int n, k; cin >> n >> k;
	
	vector<int> a(n); 
	
	int prod = 1;
	for (auto &x : a){
		cin >> x;
		prod *= x;
	}
	
	if (2023 % prod) cout << "NO\n";
	else{
		cout << "YES\n";
		
		int x = 2023/prod;
		vector<int> div = find(x);
		
		while (k > div.size() + 1){
			cout << 1 << " ";
			k--;
		}
		
		for (int i = 0; i < k-1; i++){
			cout << div[i] << " ";
		}
		int lst =1;
		for (int i = k-1; i < div.size(); i++){
			lst *= div[i];
		}
		cout << lst << "\n";
	}
}

signed main(){
	thoughtcrime

	int t; cin >> t;
	while (t--){
		solve();
	}
}