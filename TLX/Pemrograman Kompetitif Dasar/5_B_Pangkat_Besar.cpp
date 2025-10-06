#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

bool modded = false;
const int MOD = 1e6;

//check if answer is bigger than 1000000
void check(ll &x){
    if (x >= MOD){
        x %= MOD;
        modded = true;
    }
}

ll binpow(ll a, ll b){
	if (b == 0) return 1; //a^0 = 1
	
	ll ret = binpow(a, b/2); //recursive branch
    check(ret);

	if (b % 2) ret = ret * ret * a; //b^5 = b^2 * b^2 * b
	else ret = ret * ret; //b^4 = b^2 * b^2

    check(ret);
    return ret;
}

int main(){
	ll a, b; scanf("%lld %lld", &a, &b);
    check(a);

	ll ans = binpow(a,b);

    if (modded){
        int zeros = 5; //zeros in output
	    int ten_pow = 10;
	    while (ten_pow < ans){
		    zeros--;
		    ten_pow *= 10;
	    }
        while(zeros--) printf("0");
    }
	
	printf("%lld", ans);
}
