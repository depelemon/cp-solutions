#include <bits/stdc++.h>
using namespace std;

string binary(int n){
    if (n == 1){
        return "1";
    }
    else if (n % 2 == 1){
        return binary(n/2) + "1";
    }
    else{
        return binary(n/2) + "0";
    }
}

int main(){
    int n;
    scanf("%d", &n);
    printf("%s\n", binary(n).c_str());
}