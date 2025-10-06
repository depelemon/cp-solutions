from collections import deque

def euclid(a, b):
	x = a[0] - b[0];
	y = a[1] - b[1];
	return x*x + y*y;

def main():
	n = int(input());
	a = [[0, 0] for _ in range(n)];
	for i in range(n):
		x, y = map(int, input().split());
		a[i] = [x, y];
	
	ans = [];
	vis = [0]*n;
	
	stk = deque();
	stk.append(0);
	while (len(stk)):
		u = stk.pop();
		ans.append(u+1);
		vis[u] = 1;
		
		v = -1; mx = -1;
		for i in range(n):
			if (not vis[i]):
				dist = euclid(a[u], a[i]);
				if (dist > mx):
					mx = dist;
					v = i;
					
		if (v != -1):
			stk.append(v);
	
	print(*ans);

if __name__ == "__main__":
    main()