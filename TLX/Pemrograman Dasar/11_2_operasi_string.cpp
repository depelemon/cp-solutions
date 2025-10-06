#include <bits/stdc++.h>
using namespace std;

char s[1001];

int main() {
    scanf("%s", s);

    //"\0" adalah pembatas string pada array char.
    for (int i = 0; s[i] != '\0'; i++) {
        s[i] = 'a';
    }

    printf("%s\n", s);
}