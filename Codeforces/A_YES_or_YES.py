def solve():
	s = input();
	x = s[0] == "y" or s[0] == "Y";
	y = s[1] == "e" or s[1] == "E";
	z = s[2] == "s" or s[2] == "S";
	if (x and y and z): print("YES");
	else: print("NO");

tc = int(input())
for t in range(tc):
	solve()