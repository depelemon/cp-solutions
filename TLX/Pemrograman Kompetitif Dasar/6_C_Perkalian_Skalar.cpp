#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define ll long long
using namespace std;

ll v1[10005];
ll v2[10005];

int main(){
    int n; scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%lld", &v1[i]);
    for (int i = 0; i < n; i++) scanf("%lld", &v2[i]);

    sort(v1, v1+n); sort(v2, v2+n); //sort(v2, v2+n, greater<>())

    ll ans = 0;
    for (int j = 0; j < n; j++) ans += v1[j] * v2[n-j-1];
    //ans += (long long) v1[j] * v2[n-j-1]

    printf("%lld\n", ans);
}