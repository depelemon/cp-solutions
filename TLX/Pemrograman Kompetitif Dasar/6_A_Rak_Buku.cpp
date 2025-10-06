#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int n, b, ans, tumpukan;
int h[20005];

int main(){
    scanf("%d %d", &n, &b);

    for (int i = 0; i < n; i++) scanf("%d", &h[i]);
    sort(h, h+n);

    tumpukan = 0;
    ans = 0;
    for (int i = n-1; i >= 0; i--){
        if (tumpukan < b){
            tumpukan += h[i];
            ans++;
        }
        else break;
    }

    printf("%d", ans);
}