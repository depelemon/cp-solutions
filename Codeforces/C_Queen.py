def main():
	n = int(input());
	
	adj = [[] for _ in range(n+1)];
	durhaka = [0] * (n+1);
	
	for i in range(1, n+1):
		p, c = map(int, input().split());
		if (p != -1): adj[p].append(i);
		durhaka[i] = c;
		
	ans = [];
	for u in range(1, n+1):
		flag = durhaka[u];
		for v in adj[u]:
			flag &= durhaka[v];
		if (flag): ans.append(u);
	
	if (len(ans)): print(*ans);
	else: print(-1);

if __name__ == "__main__":
    main()