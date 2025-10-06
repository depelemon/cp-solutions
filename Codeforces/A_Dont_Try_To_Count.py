import math

def ans(l, n):
	return math.log(l, n)

def solve():
	n, m = map(int, input().split())
	s1 = input().strip()
	s2 = input().strip()
	
	cnt = 0
	if (s2 in s1): 
		print(cnt)
		return

	while (len(s1) - (n-1) < m):
		s1 += s1
		cnt += 1
		if (s2 in s1): 
			print(cnt)
			return
		
	print(-1)

tc = int(input())
for _ in range(tc):
	solve()