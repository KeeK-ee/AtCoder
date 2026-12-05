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

    N, Q = map(int, input().split())
    A:list = list(map(int, input().split()))
    B:list = list(map(int, input().split()))

    ans:int=0
    for i in range(0, N, 1):
        ans+=min(A[i], B[i])

    for _ in range(0, Q, 1):
        q:list= input().split()
        c:str=q[0]; x:int=int(q[1])-1; v:int=int(q[2])
        if c=='A':
            ans-=min(A[x], B[x])
            A[x]=v
            ans+=min(A[x], B[x])
        else:
            ans-=min(A[x], B[x])
            B[x]=v
            ans+=min(A[x], B[x])
        print(ans)

    return True

def main():
    t=1
    # t=int(input())
    for _ in range(0, t, 1): solve()

if __name__ == "__main__":
    main()