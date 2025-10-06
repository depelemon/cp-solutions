import queue

def main():
	n = int(input());
	s = list(input()) + ["."] * 2;
	t = list(input()) + ["."] * 2;
	
	vis = {};
	q = queue.Queue();
	q.put([s, 0, n, n+1]);
	vis[tuple(s)] = 1;
	
	while (not q.empty()):
		cur, op, e1, e2 = q.get();
		
		if (cur == t):
			print(op);
			exit();
			
		for i in range(0, n+1, 1):
			if (cur[i] != "." and cur[i+1] != "."):
				cur[i], cur[e1] = cur[e1], cur[i];
				cur[i+1], cur[e2] = cur[e2], cur[i+1];
				
				tpcur = tuple(cur);
				if (not (tpcur in vis)):
					vis[tpcur] = 1;
					q.put([cur[:], op+1, i, i+1]);
					
				cur[i], cur[e1] = cur[e1], cur[i];
				cur[i+1], cur[e2] = cur[e2], cur[i+1];
	
	print(-1)

if __name__ == "__main__":
    main()