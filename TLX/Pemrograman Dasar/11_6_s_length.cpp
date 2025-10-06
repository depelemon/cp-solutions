#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "Pak Dengklek";

    printf("%d\n", s.length());
    // O(1)
    
    for (int i = 0; i < s.length(); i++) {
        printf("%c", s[i]);
    }
}