#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int val[100005];

int main(){
    akuKaya
    
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        scanf("%d", &val[i]);
    }

    sort(val, val+n);

    int mid = n/2;
    double ans;

    if (n % 2 != 0) ans = val[mid];
    else ans = (val[mid] + val[mid-1]) / 2.0;

    printf("%.1f\n", ans);
}