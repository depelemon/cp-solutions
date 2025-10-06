#include <bits/stdc++.h>
using namespace std;

char s1[1001];
char s2[5];
int t[10];

int main() {
    memset(s1, 'x', sizeof(5));
    memset(s2, 'y', sizeof(s2));
    memset(t, 0, sizeof(t));
    
    printf("%s\n", s1);
    printf("%s\n", s2);

    for (int i = 0; i < 10; i++){
        printf("%d ", t[i]);
    }

    
}