#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, x;
    scanf("%d %d", &n, &x);
    
    int min_val = 400000;
    int winner = 200000;
    for (int i = 1; i <= n; i++){
        int coupon;
        scanf("%d", &coupon);

        int walawe = abs(coupon - x);

        if (walawe < min_val){
            min_val = abs(coupon - x);
            winner = coupon;
        }
        else if (walawe == min_val){
            if (coupon < winner){
                min_val = walawe;
                winner = coupon;
            }
        }
    }
    
    printf("%d", winner);
}