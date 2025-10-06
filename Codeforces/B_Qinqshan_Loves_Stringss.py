def solve():
	n, m = map(int, input().split())
	s = input(); t = input()
	
	flag = 1;
	for i in range(m-1):
		if (t[i] == t[i+1]):
			flag = 0;
			break
	
	for i in range(n-1):
		if (s[i] == s[i+1]):
			if (s[i] == t[0] or s[i+1] == t[m-1] or not flag):
				print("No")
				return
	
	print("Yes")

tc = int(input())
for _ in range(tc):
	solve()