#include <bits/stdc++.h>
using namespace std;

char s[1001];
char t[1001];

int main() {
    scanf("%s", s);
    scanf("%s", t);

    int compare = strcmp(s, t);
    //kompleksitas strcmp adalah O(N).
    //-1 jika s < t
    //0 jika s == t
    //1 jika s > t

    printf("%d\n", compare);
}