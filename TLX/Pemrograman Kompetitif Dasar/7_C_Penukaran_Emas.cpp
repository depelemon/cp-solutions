#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int dp[1005];

int main(){
    int n; scanf("%d", &n); 
    //dp[0] = 0;
    for (int i = 1; i <= n; i++) dp[i] = max(i, dp[i/2] + dp[i/3] + dp[i/4]);
    printf("%d\n", dp[n]);
}
