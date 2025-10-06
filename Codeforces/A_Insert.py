def main():
	n, k, x = map(int, input().split())
	a = list(map(int, input().split()))
	a.insert(k, x)
	
	print(" ".join(map(str, a)))
	

if __name__ == "__main__":
    main()