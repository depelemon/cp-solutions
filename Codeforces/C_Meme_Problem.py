import math

def solve():
	d = int(input());
	if (0 < d < 4):
		print("N");
	else:
		x = (d - math.sqrt(d*d - 4*d)) / 2;
		y = d-x;
		print(f"Y {x} {y}");

tc = int(input())
for t in range(tc):
	solve()