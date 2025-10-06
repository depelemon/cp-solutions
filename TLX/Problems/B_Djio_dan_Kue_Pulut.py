def main():
	n = int(input());
	a = sorted(list(map(int, input().split())));
	
	sum = 0;
	for x in a: sum += x;
	
	if (a[n-1] > sum // 2):
		print(a[n-1] * 2 - 1);
	else:
		print(sum);
		
			

if __name__ == "__main__":
    main()