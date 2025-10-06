sqrs = set()

def brute(n, op, ans):
    if int(n) in sqrs:
        ans[0] = min(ans[0], op)
        return

    if len(n) == 1:
        return

    for i in range(len(n)):
        if i == 0 and len(n) > 1 and n[1] == "0":
            continue
            
        vv = n[:i] + n[i+1:]
        brute(vv, op + 1, ans)

def main():
    i = 1
    while i * i <= 2000000000:
        sqrs.add(i * i)
        i += 1
        
    n = input()
    
    ans = [1000000000]
    brute(n, 0, ans)
    
    if ans[0] == 1000000000:
        print(-1)
    else:
        print(ans[0])

if __name__ == "__main__":
    main()
