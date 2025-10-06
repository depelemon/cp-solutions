def solve():
	n = int(input())
	a = list(map(int, input().split()))

	x = 1
	for i in range(n):
		if (x == a[i]): x += 1
		x += 1
	
	print(x-1)

tc = int(input())
for _ in range(tc):
	solve()