def main():
	n = int(input());
	a = sorted(list(map(int, input().split())));
	print(a[n-1]);

if __name__ == "__main__":
    main()