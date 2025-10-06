def solve():
	s = input();
	
	for i in range(1, len(s)):
		if (s[i] == s[i-1]):
			x = chr(((ord(s[i]) - ord("a") + 1) % 26) + ord("a"));
			print(s[:i] + x + s[i:]);
			return;
			
	x = chr(((ord(s[len(s)-1]) - ord("a") + 1) % 26) + ord("a"));
	print(s + x);

tc = int(input())
for t in range(tc):
	solve()