import bisect
    
def lower_bound(arr, x):
	return bisect.bisect_left(arr, x)

def upper_bound(arr, x):
	return bisect.bisect_right(arr, x)
	
def binser(arr, x):
	idx = lower_bound(arr, x)
	return (idx < len(arr) and arr[idx] == x)
	

def solve():
	n, w = map(int, input().split())
	temp = list(map(int, input().split()))
	
	a = []
	for i in range(n):
		a.append([temp[i], i])
	a = sorted(a)
	
	what = lower_bound(a, [(w+1) // 2, 0])
	if (what < n and (a[what][0] <= w)):
		print(1)
		print(a[what][1]+1)
		return
	
	idx = []
	sum = 0;
	for i in range(n):
		if (sum + a[i][0] <= w):
			sum += a[i][0]
			idx.append(a[i][1]+1)
		if (sum >= (w+1) // 2): break
	
	if ((w+1) // 2 <= sum <= w): 
		print(len(idx))
		print(" ".join(map(str, idx)))
	else: print(-1)

def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()