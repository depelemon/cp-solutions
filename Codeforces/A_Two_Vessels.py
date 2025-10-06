def solve():
	a, b, c = map(int, input().split())
	x = max(a, b) - min(a, b)
	y = (x + 1)//2
	if (y % c):
		print(y//c + 1)
	else: print(y//c)

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()