#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int n, m;
int coin[100005];
int dp[100005];

void solve(){
    //dp[0] = 0;
    for (int x = 1; x <= n; x++){
        int ans = 1e9;
        for (int k = 0; k < m; k++){
            if (coin[k] <= x){
                ans = min(dp[x-coin[k]] + 1, ans);
            }
        }
        dp[x] = ans;
    }
}

int main(){
    scanf("%d %d", &n, &m);
    for (int i = 0; i < m; i++) scanf("%d", &coin[i]);

    solve();
    printf("%d\n", dp[n]);
}
//bottom-up solution
