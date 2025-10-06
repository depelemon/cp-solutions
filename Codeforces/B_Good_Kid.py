def solve():
	n = int(input())
	l = sorted(list(map(int, input().split())))
	l[0] += 1
	
	prod = 1
	for x in l: prod *= x
	
	print(prod)

tc = int(input())
for _ in range(tc):
	solve()