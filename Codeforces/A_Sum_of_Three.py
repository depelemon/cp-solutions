def solve():
	n = int(input())
	if (n % 3 == 0):
		if (n < 12): print("NO")
		else: print("YES"), print(1, 4, n-1-4)
	elif (n % 3 == 1): 
		if (n < 7): print("NO")
		else: print("YES"), print(1, 2, n-1-2)
	elif (n % 3 == 2):
		if (n < 8): print("NO")
		else: print("YES"), print(1, 2, n-1-2)
		
tc = int(input())
for _ in range(tc):
	solve()