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

Y:int = int(input())
ans=0
if Y%4!=0:
    ans=365
elif Y%100!=0:
    ans=366
elif Y%100==0 and Y%400!=0:
    ans=365
elif Y%400==0:
    ans=366
print(ans)