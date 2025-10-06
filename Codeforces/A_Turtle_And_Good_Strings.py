def solve():
	n = int(input());
	s = input();
	if (s[0] == s[n-1]): print("NO");
	else: print("YES");

tc = int(input())
for t in range(tc):
	solve()