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

# S:str=input()
# S="0"+S
# ans:str=""
# for i in range(0, 4, 1):
#     ans+=S[i]
# print(ans, sep=" ", end='\n')

# 文字列のスライス
S:str=input()
ans="0"+S[0:3]
print(ans, sep=" ", end='\n')