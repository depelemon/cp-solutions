def solve():
	n, k = map(int, input().split());
	
	if (n == 1):
		print(0);
		return;
	
	cur = n;
	ans = 0;
	while (True):
		ans += 1;
		if (k >= cur):
			break;
		
		cur -= (k-1);
	
	print(ans)
			

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()