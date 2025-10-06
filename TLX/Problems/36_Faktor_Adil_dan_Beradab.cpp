#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    scanf("%d", &n);

    int count = 0;
    for (int i = 1; i <= n; i++){
        if (n % i == 0){
            count++;
            if (count > 5){
                break;
            }
        }
    }
    if (count == 5){
        printf("Yes\n");
    }
    else{
        printf("No\n");
    }
}

