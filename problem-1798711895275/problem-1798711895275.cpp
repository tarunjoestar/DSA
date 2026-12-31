// Last updated: 12/31/2026, 3:41:35 PM
1class Solution {
2 public:
3  int stoneGameII(vector<int>& piles) {
4    const int n = piles.size();
5    vector<vector<int>> mem(n, vector<int>(n));
6    vector<int> suffix = piles;  // suffix[i] := sum(piles[i..n))
7    for (int i = n - 2; i >= 0; --i)
8      suffix[i] += suffix[i + 1];
9    return stoneGameII(suffix, 0, 1, mem);
10  }
11
12 private:
13  // Returns the maximum number of stones Alice can get from piles[i..n) with M.
14  int stoneGameII(const vector<int>& suffix, int i, int M,
15                  vector<vector<int>>& mem) {
16    if (i + 2 * M >= mem.size())
17      return suffix[i];
18    if (mem[i][M] > 0)
19      return mem[i][M];
20
21    int opponent = suffix[i];
22
23    for (int X = 1; X <= 2 * M; ++X)
24      opponent = min(opponent, stoneGameII(suffix, i + X, max(M, X), mem));
25
26    return mem[i][M] = suffix[i] - opponent;
27  }
28};