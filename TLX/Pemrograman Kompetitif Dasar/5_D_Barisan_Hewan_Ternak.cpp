#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int n, q, a;
int arr[100005];
int pre_sum[100005];

int modif_binser(int x){
    int l = 0;
    int r = n;

    while (l < r){
        int m = (l+r)/2;

        if (x > pre_sum[m]) l = m + 1;
        else r = m;
    }

    return l;
}

int main(){
    scanf("%d", &n);
    
    scanf("%d", &arr[0]);
    pre_sum[0] = arr[0];
    for (int i = 1; i < n; i++){ //prefix sum
        scanf("%d", &arr[i]);
        pre_sum[i] = pre_sum[i-1] + arr[i];
    }

    scanf("%d", &q);
    for (int i = 0; i < q; i++){
        scanf("%d", &a);
        printf("%d\n", modif_binser(a) + 1);
    }
}
