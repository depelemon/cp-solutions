def solve(substr, t, w):
	if (len(substr) < len(t)): return 0
	
	for c in range(w):
		temp = ""
		for i in range(len(substr)):
			if (len(substr[i]) > c):
				temp += substr[i][c]
		if (temp == t): return 1
		
	return 0

def main():
	s, t = map(str, input().split())

	for w in range(1, len(s)):
		substr = []
		for i in range(0, len(s), w):
			substr.append(s[i:i+w])
		if (solve(substr, t, w)):
			print("Yes")
			exit()

	print("No")

if __name__ == "__main__":
    main()