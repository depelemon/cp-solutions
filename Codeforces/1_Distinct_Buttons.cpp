#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
    scanf("%d", &t);

    for (int i = 1; i <= t; i++){
        int n;
        scanf("%d", &n);

        bool x = 0;
        bool xmin = 0;
        bool y = 0;
        bool ymin = 0;

        for (int j = 1; j <= n; j++){
            int xi, yi;
            scanf("%d %d", &xi, &yi);

            if (xi > 0){
                x = 1;
            }
            else if (xi < 0){
                xmin = 1;
            }
            if (yi > 0){
                y = 1;
            }
            else if (yi < 0){
                ymin = 1;
            }
        }
        
        if (x && xmin && y && ymin){
            printf("NO\n");
        }
        else{
            printf("YES\n");
        }
    }
}

