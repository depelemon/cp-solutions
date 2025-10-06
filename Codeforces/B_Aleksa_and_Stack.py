def solve():
	n = int(input())
	
	x = 1
	for i in range(n):
		print(x, end=" ")
		x += 2
		
	print()

tc = int(input())
for _ in range(tc):
	solve()