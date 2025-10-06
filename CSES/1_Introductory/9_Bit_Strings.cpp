#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

const ll INF = 1e9 + 7;


ll binpowmod(ll a, ll b){
	if (b == 0) return 1; 

	ll ret = binpowmod(a, b/2) % INF; 
    ret = (ret*ret) % INF; //(b % 2 == 0)
	if (b % 2) ret = (ret * a) % INF; //(b % 2 == 1)

    return ret;
}

int main(){
    akuKaya
    int n; cin >> n;
    cout << binpowmod(2,n) << "\n";
}