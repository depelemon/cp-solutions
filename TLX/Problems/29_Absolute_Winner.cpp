#include <bits/stdc++.h>
using namespace std;

int main(){
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int absol = (4 * (a + b + c)) / 7;

    if (a == absol || b == absol || c == absol){
        printf("YA\n");
    }

    else{
        printf("TIDAK\n");
    }
}