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

# N = int(input())
# S = input().strip()

# for c in S:
#     if c=='A':
#         print("Alpha")
#     elif c=='B':
#         print("Bravo")
#     else:
#         print("Charlie")


N = int(input())
S = input().strip()

ans = []
for c in S:
    if c=='A':
        ans.append("Alpha")
    elif c=='B':
        ans.append("Bravo")
    else:
        ans.append("Charlie")

print(*ans)