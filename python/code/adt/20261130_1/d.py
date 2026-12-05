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

    S:str=input().strip()
    T:str=input().strip()
    if(len(S)>len(T)):
        No()
        return True
    for i in range(0, len(S), 1):
         if S[i]!=T[i]:
            No()
            return True
    Yes()

    return True

def main():
    t=1
    # t=int(input())
    for _ in range(0, t, 1): solve()

if __name__ == "__main__":
    main()