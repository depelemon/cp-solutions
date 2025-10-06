#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define ll long long
using namespace std;

int main(){
    akuKaya

    int n, m, k, a, b;
    scanf("%d %d %d %d %d", &n, &m, &k, &a, &b);

    printf("%d\n", 3 * min(min(n/(3*m), a/(2*k)), b/k));
}