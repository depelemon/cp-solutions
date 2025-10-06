def solve():
	n, k = map(int, input().split())
	s = input()
	
	ans = 0
	l = 0; r = n-1
	
	cur = 1
	while (l <= r):
		if (cur):
			while (l <= r and s[l] != "B"): l += 1
			if (l <= r): ans += 1
			l += k
		
		else:
			while (s[r] != "B" and l <= r): r -= 1
			if (l <= r): ans += 1
			r -= k
			
			cur = cur ^ 1
	
	print(ans)

tc = int(input())
for _ in range(tc):
	solve()