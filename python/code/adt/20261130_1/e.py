# https://github.com/KeeK-ee/AtCoder/tree/main/cpp/mylib
import sys, math
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop, heapify
from bisect import bisect_left, bisect_right, insort
from itertools import permutations, combinations, accumulate, groupby
from functools import lru_cache

input = sys.stdin.readline
sys.setrecursionlimit(10**6)

MOD = 998244353
# MOD = 1000000007
INF = 2000000000000000000
PI = 3.141592653589793238
abc = "abcdefghijklmnopqrstuvwxyz"
ABC = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
DIR = "URDL"
def Yes(): print("Yes")
def No(): print("No")

##########################################

def solve() -> bool:

    H, W=map(int, input().split())
    S:list=[input().strip() for _ in range(H)]

    a:int=INF;b:int=-INF;c:int=INF;d:int=-INF
    for i in range(0, H, 1):
        for j in range(0, W, 1):
            if S[i][j]=='#':
                a=min(a, i); b=max(b, i)
                c=min(c, j); d=max(d, j)

    ans:list = []
    for i in range(a, b+1, 1):
        for j in range(c, d+1, 1):
            if S[i][j]=='.':
                ans.append(i+1); ans.append(j+1)

    print(*ans)

    return True

def main():
    t=1
    # t=int(input())
    for _ in range(0, t, 1): solve()

if __name__ == "__main__":
    main()