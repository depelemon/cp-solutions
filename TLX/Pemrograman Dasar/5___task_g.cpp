#include <cstdio>

int main() {
	int x1, x2, y1, y2;
	scanf("%d %d %d %d\n", &x1, &y1, &x2, &y2);
	int x, y, manh;
	x = x2 - x1;
	y = y2 - y1;
	
	if (x<0 && y<0) {
		x = x*(-1);
		y = y*(-1);
	}
	else if (x>0 && y<0) {
		y = y*(-1);
	}
	else if (x<0 && y>0) {
		x = x*(-1);
	}
	manh = x + y;
	printf("%d\n", manh);
}

	