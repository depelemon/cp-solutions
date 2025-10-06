#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "pak dengklek";

    for (int i = 0; i < s.length(); i++){
        if (s[i] != ' '){
            s[i] -= 'a' - 'A';
        }
    }

    printf("%s", s.c_str());
}
