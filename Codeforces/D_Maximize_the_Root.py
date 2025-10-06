from collections import deque

def solve():
	print("tc-------")
	n = int(input());
	a = [0] + list(map(int, input().split()));
	p = list(map(int, input().split()));
	
	adj = [[] for _ in range(n+1)];
	for i in range(n-1):
		adj[p[i]].append(i+2);
	
	stk = [(1, 0)];
	min_a = [float('inf')] * (n + 1);
	
	while len(stk):
		u, yet = stk.pop();
		if (not yet):
			stk.append((u, 1));
			for v in adj[u]:
				stk.append((v, 0));
				
		else:
			if (not len(adj[u])):
				min_a[u] = a[u];
			else:
				curMin = float('inf');
				for v in adj[u]:
					curMin = min(curMin, min_a[v]);
					
				if (u == 1): a[1] += curMin;
				else: 
					a[u] += ((curMin - a[u]) // 2);
					print(curMin, a[u], ((curMin - a[u]) // 2));
				min_a[u] = min(a[u], curMin);
	
	print(a[1]);
                
tc = int(input())
for t in range(tc):
	solve()