def solve():
    n = int(input());
    a = input();
    b = input();
    
    ans = 0;
    for i in range (1, n-1):
        if (a[i-1] == a[i] == a[i+1] == b[i] == "." and b[i-1] == b[i+1] == "x"):
            ans += 1;
                
    for i in range (1, n-1):
        if (b[i-1] == b[i] == b[i+1] == a[i] == "." and a[i-1] == a[i+1] == "x"):
            ans += 1;
    
    print(ans);            

tc = int(input());
for _ in range(tc):
    solve();