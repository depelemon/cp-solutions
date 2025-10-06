s = input()
if (s[2] == "M" and (s[1] == "R" or s[0] == "R")): print("Yes")
elif (s[1] == "M" and s[0] == "R"): print("Yes")
else: print("No")