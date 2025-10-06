def solve():
	n = int(input());
	a = list(map(int, input().split()));
	
	cnt = {};
	for i in range(n):
		if a[i] in cnt:
			cnt[a[i]] += 1;
		else:
			cnt[a[i]] = 1;
	
	for (key, val) in cnt.items():
		if (val & 1):
			print("YES");
			return;

	print("NO");

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()