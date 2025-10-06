#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define ll long long
using namespace std;

int a[200005];
int n, ans;
ll sum;

int main(){
    akuKaya

    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    sort(a+1, a+1+n);

    ans = 0;
    sum = 0;

	for (int i = 1; i <= n; i++){
		if (sum <= a[i]) {
			ans += a[i] - sum + 1;
			sum += a[i] - sum + 1;
		}
		sum += a[i];
	}

    printf("%d\n", ans);
}