#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

ll a, b, c, n;

ll binpowmod(ll a, ll b){
	if (b == 0) return 1; 

	ll ret = binpowmod(a, b/2) % n; 
    ret = (ret*ret) % n; //(b % 2 == 0)
	if (b % 2) ret = (ret * a) % n; //(b % 2 == 1)

    return ret;
}

int main(){
	scanf("%lld %lld %lld %lld",  &a, &b, &c, &n);

    ll ans = a;
    for(int i = 0; i < c; i++) ans = binpowmod(ans, b);
    printf("%lld", ans+1);
}
