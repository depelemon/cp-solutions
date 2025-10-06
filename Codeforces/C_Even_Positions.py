from collections import deque

def solve():
	n = int(input());
	s = input();
	
	ans = 0;
	stk = deque([]);
	for i in range(n):
		if (i & 1):
			if (s[i] == "("): 
				stk.append(i);
			else:
				ans += i - (stk.pop());
				
		else:
			if (len(stk)): 
				ans += i - (stk.pop());
			else: 
				stk.append(i);
			
	print(ans);

tc = int(input())
for t in range(tc):
	solve()