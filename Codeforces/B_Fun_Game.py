def solve():
	n = int(input());
	s = input();
	t = input();
	
	for i in range(n):
		if (s[i] == "1"):
			break;
		if (t[i] == "1"):
			print("NO");
			return;
	
	print("YES");

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()