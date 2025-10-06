def solve():
	n, k = map(int, input().split())
	a = list(map(int, input().split()))
	if (k in a): print("YES")
	else: print("NO")

tc = int(input())
for _ in range(tc):
	solve()