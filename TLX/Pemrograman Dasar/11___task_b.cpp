#include <bits/stdc++.h>
using namespace std;

char s[105], t[105];

int main(){
    scanf("%s %s", s, t);
    string es = s;
    string te = t;

    while (es.find(t) != -1){
        es.erase(es.find(t), te.length());
    }

    printf("%s\n", es.c_str());
}