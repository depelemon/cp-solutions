#include <bits/stdc++.h>

int main(){
    int n;
    scanf("%d", &n);

    printf ("\n");

    bool first = true;

    for (int i = 2; n != 1; i++){
        int factors = 0;
        int a = 0;

        if (n % i == 0){
            while (n % i == 0){
                n /= i;
                factors++;
            }
            
            if (first){
                first = false;
            }
            
            else{
                printf(" x ");
            }
            
            printf("%d", i);

            if (factors > 1){
                printf("^");
                printf("%d", factors);
            }
        }
    }
}