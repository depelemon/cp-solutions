def solve():
	l, r = map(int, input().split());
	if (l % 2 == 0): l += 1;
	if (r % 2 == 0): r -= 1;
	print((r-l+2)//4)

tc = int(input())
for t in range(tc):
	solve()