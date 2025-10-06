def solve():
	n = int(input());
	s = input();
	
	cnt = [0] * 4;
	for i in range(n*4):
		if (s[i] != "?"): cnt[ord(s[i]) - ord('A')] += 1;
		
	print(min(n, cnt[0]) + min(n, cnt[1]) + min(n, cnt[2]) + min(n, cnt[3]));

tc = int(input())
for t in range(tc):
	solve()