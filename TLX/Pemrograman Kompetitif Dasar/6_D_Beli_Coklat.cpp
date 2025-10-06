#include <bits/stdc++.h>
typedef long long ll;
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define fi first
#define se second
#define pb push_back
#define pob pop_back
using namespace std;

int main(){
    int n; 
    ll d; 
    scanf("%d %lld", &n, &d);
    vector<pair <ll, ll> > harga_bebek;

    for(int i = 0; i < n; i++){
        ll h, b; scanf("%lld %lld", &h, &b);
        harga_bebek.pb({h, b});
    }

    sort(harga_bebek.begin(), harga_bebek.end());
    
    ll ans = 0;
    for(int i = 0; i < n; i++){
        while ((harga_bebek[i].se > 0) && (harga_bebek[i].fi <= d)){
            ans++; 
            harga_bebek[i].se--;
            d -= harga_bebek[i].fi;
        }
    }

    printf("%lld\n", ans);
}