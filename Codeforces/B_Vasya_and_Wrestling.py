def main():
	n = int(input());
	
	last = -1;
	pofi = 0; pose = 0;
	fi = []; se = [];
	for i in range(n):
		x = int(input());
		if (x > 0): 
			fi.append(x);
			pofi += x;
			last = 0;
		else: 
			se.append(-x);
			pose += -x;
			last = 1;
			
	if (pofi > pose): print("first");
	elif (pose > pofi): print("second");
	else:
		for i in range(min(len(fi), len(se))):
			if (fi[i] > se[i]): 
				print("first");
				exit();
			elif (se[i] > fi[i]): 
				print("second");
				exit();

		if (len(fi) > len(se)): print("first");
		elif (len(se) > len(fi)): print("second");
		else:
			if (last): print("second");
			else: print("first");
		

if __name__ == "__main__":
    main()