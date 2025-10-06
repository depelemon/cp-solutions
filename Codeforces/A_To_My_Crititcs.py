def solve():
	a = sorted(list(map(int, input().split())));
	if (a[1] + a[2] >= 10): print("YES");
	else: print("NO");

tc = int(input())
for t in range(tc):
	solve()