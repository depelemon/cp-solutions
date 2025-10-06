def simulate(pref, k, n, d):
	coin = pref[min(k+1, n)] * (d // (k+1));
	if (d % (k+1)): coin += pref[min(d % (k+1), n)];
	return coin;
	
def solve():
	#print("tc---------------");
	n, c, d = map(int, input().split());
	a = sorted(list(map(int, input().split())), reverse = True);
	pref = [0] * (n+1);
	
	for i in range(1, n+1):
		pref[i] = a[i-1] + pref[i-1];
		
	#print(pref);
	
	ans = -1;
	l = 0; r = d+1;
	while (l <= r):
		mid = (l+r)//2;
		if (simulate(pref, mid, n, d) >= c):
			ans = mid;
			l = mid + 1;
		else:
			r = mid - 1;
			
	if (ans == -1):
		print("Impossible");
	elif (ans == d+1):
		print("Infinity");
	else:
		print(ans);
	
def main():
    tc = int(input())
    for t in range(tc):
    	solve()

if __name__ == "__main__":
    main()