def solve():
	n = int(input())
	a = list(map(int, input().split()))
	
	sum = 0
	for x in a: sum += x
	
	print(-sum)

tc = int(input())
for _ in range(tc):
	solve()