def f(a, n):
	return n*(a + n) // 2;

def solve():
	n, k, x = map(int, input().split());
	
	if (n < k or x < (k-1)):
		print(-1);
		return;
	
	sum = (k-1)*k//2;
	if (x == k): sum += (n-k)*(k-1);
	else: sum += (n-k)*(x);
	
	print(sum);

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()