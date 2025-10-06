#include <cstdio>

int main() {
	int b, p, l;
	scanf("%d %d %d\n", &b, &p, &l);
	
	if ((b<=10) && (p<=40) && (l<=90)){
		printf("S\n");
	}
	else if ((b<=14) && (p<=60) && (l<=120)){
		printf("M\n");
	}
	else if ((b<=18) && (p<=80) && (l<=180)){
		printf("L\n");
	}
	else if ((b<=25) && (p<=100) && (l<=220)){
		printf("X\n");
	}
	else {
		printf("X\n");
	}
}

	
