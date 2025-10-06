#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define fi first
#define se second
using namespace std;

int w[105];
int v[105];
int dp[105][105];
bool computed[105][105];

int solve(int i, int c){
    if (i == 0) return 0;
    if (computed[i][c]) return dp[i][c];

    int ans = solve(i-1, c);
    if (c >= w[i])ans = max(ans, solve(i-1, c-w[i]) + v[i]);

    computed[i][c] = 1; dp[i][c] = ans;
    return ans;
}

int main(){
    int n, g; scanf("%d %d", &n, &g);
    for (int i = 1; i <= n; i++) scanf("%d %d", &v[i], &w[i]); //value, weight
    printf("%d\n", solve(n, g));
    /*
    for (int i = 0; i <= n; i++){
        for(int c = 0; c <= g; c++){
            printf("%d ", dp[i][c]);
        }
        printf("\n");
    }
    */
}
//top-down solution