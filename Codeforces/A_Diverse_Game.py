def pret(v):
	print(v[len(v)-1], end = ' ');
	for i in range(len(v)-1):
		print(v[i], end = ' ');
	
	print();

def solve():
	n, m = map(int, input().split());
		
	a = [[] for _ in range(n)];
	for i in range(n):
		a[i] = list(map(int, input().split()));
		
	if (n == 1 and m == 1):
		print(-1);
		return;
		
	pret(a[n-1]);
	for i in range(n-1):
		pret(a[i]);

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()