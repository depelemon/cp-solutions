def solve():
	a, b, c = map(int, input().split());
	if (a - b == c): print("-");
	else: print("+");

tc = int(input())
for t in range(tc):
	solve()