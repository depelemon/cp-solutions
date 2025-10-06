import math

inp = input();
a = 0; b = 0;
for i in range(len(inp)):
	if (inp[i] == "/"):
		a = int(inp[:i]);
		b = int(inp[i+1:]);
		break;

c = (a - 32*b) * 5;
d = (b) * 9;

if (c > 0):
	l = math.gcd(c, d);
	print(f"{c//l}/{d//l}");
elif (c == 0):
	print(f"0/1");
elif (c < 0):
	l = math.gcd(-c, d);
	print(f"-{(-c)//l}/{d//l}");



