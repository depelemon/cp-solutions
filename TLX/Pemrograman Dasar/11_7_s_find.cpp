#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "Pak Dengklek";
    
    string p1 = "Pak";
    string p2 = "Dengklek";
    string p3 = "klek";
    string p4 = "pak";

    printf("%d\n", s.find(p1));
    printf("%d\n", s.find(p2));
    printf("%d\n", s.find(p3));
    printf("%d\n", s.find(p4));
}