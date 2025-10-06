#include <bits/stdc++.h>
using namespace std;

char buff[1001];

int main(){
    int n;
    scanf("%s", buff);

    for (int i = 0; buff[i] != NULL; i++){
        if (buff[i] == '0'){
            printf("YES\n");
            return 0;
        }
    }
    printf("NO\n");
    return 0;
}