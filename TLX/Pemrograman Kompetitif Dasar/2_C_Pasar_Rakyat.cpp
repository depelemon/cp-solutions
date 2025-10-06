#include <bits/stdc++.h>
using namespace std;

int euclid(int a, int b){
    if (b == 0){
        return a;
    } 
    else{
        return euclid(b, a % b);
    }
}

int main(){
	int n;
    scanf("%d", &n);

    int lcm;
    int a = 1;

    for (int i = 1; i <= n; i++){
        int b;
        scanf("%d", &b);

        int gcd = ((a > b)? euclid(a, b):euclid(b, a));

        lcm = (a*b) / gcd;
        a = lcm;
    }
    printf("%d\n", lcm);
}

//simpler version using c function:

/*
#include <bits/stdc++.h>
using namespace std;

int main(){
	int n;
    scanf("%d", &n);

    int ans;
    int a = 1;

    for (int i = 1; i <= n; i++){
        int b;
        scanf("%d", &b);

        ans = lcm(a, b);
        a = ans;
    }
    
    printf("%d\n", ans);
}
*/