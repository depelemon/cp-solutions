#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;
 
ll arr[200005];
 
int main(){
    ll n, moves = 0; scanf("%lld", &n);
    //arr[0] = 0;
    for (ll i = 1; i <= n; i++){ //1-based array
        scanf("%lld", &arr[i]);
        if (arr[i] < arr[i-1]){
            moves += arr[i-1] - arr[i];
            arr[i] += arr[i-1] - arr[i];
        }
    }
    printf("%lld\n", moves);
}
