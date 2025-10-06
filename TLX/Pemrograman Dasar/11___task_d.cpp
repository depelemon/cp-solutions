#include <bits/stdc++.h>
using namespace std;
char buff1[101], buff2[101], buff3[101], buff4[101];

int main(){
    scanf("%s %s %s %s", buff1, buff2, buff3, buff4);

    string s1 = buff1;
    string s2 = buff2;
    string s3 = buff3;
    string s4 = buff4;

    s1.erase(s1.find(s2), s2.length());
    s1.insert(s1.find(s3) + s3.length(), s4);

    printf("%s\n", s1.c_str());
}