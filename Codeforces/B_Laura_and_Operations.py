def solve():
	a = list(map(int, input().split()))
	ans = [0] * 3
	
	if (not (a[1] & 1) ^ (a[2] & 1)): ans[0] = 1
		
	if (not (a[0] & 1) ^ (a[2] & 1)): ans[1] = 1
		
	if (not (a[0] & 1) ^ (a[1] & 1)): ans[2] = 1
	
	print(" ".join(map(str, ans)))

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()