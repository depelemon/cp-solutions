def solve():
	n = int(input())
	for i in range(n):
		print(i+1, end=' ')
		
	print()

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()