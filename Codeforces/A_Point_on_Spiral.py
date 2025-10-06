dirx = [1, 0, -1, 0];
diry = [0, 1, 0, -1];
vis = {};

x, y = map(int, input().split());

if (x == 0 and y == 0):
	print(0);
	exit();
	
turns = 0; 
ux = 1; uy = 0; udir = 0;
vis[(0, 0)] = 1;

while (1):
	# print(ux, uy);
	vis[(ux, uy)] = 1;
	
	if (ux == x and uy == y):
		print(turns);
		exit();
	
	vdir = (udir+1) % 4;
	vx = ux + dirx[vdir];
	vy = uy + diry[vdir];
	if (not (vx, vy) in vis):
		ux = vx; uy = vy;
		udir = vdir;
		turns += 1;
	else:
		ux += dirx[udir];
		uy += diry[udir];
		