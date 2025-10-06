import bisect
    
def lower_bound(arr, x):
	return bisect.bisect_left(arr, x)

def upper_bound(arr, x):
	return bisect.bisect_right(arr, x)
	
def binser(arr, x):
	idx = lower_bound(arr, x)
	return (idx < len(arr) and arr[idx] == x)
	

def solve():
	s = input();
	
	idx = [[] for _ in range(10)];
	for i in range(len(s)):
		idx[ord(s[i]) - ord("0")].append(i);
	for i in range(10):
		idx[i].append(len(s));
		
	m = int(input());
	l = input(); r = input();
	
	# ans = "";
	curPos = -1;
	for i in range(m):
		nextPos = -1; # num = -1;
		lb = ord(l[i]) - ord("0");
		rb = ord(r[i]) - ord("0");
		
		for thisNum in range(lb, rb+1):
			thisPos = idx[thisNum][upper_bound(idx[thisNum], curPos)];
			if (thisPos > nextPos):
				nextPos = thisPos;
				num = thisNum;
		
		# ans += str(num);
		curPos = nextPos;
		if (curPos == len(s)):
			print("YES");
			return;
				
	print("NO");

tc = int(input())
for t in range(tc):
	solve()