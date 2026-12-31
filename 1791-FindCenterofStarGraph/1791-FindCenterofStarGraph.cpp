// Last updated: 12/31/2026, 3:39:52 PM
1class Solution {
2 public:
3  int findCenter(vector<vector<int>>& edges) {
4    return edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]
5               ? edges[0][0]
6               : edges[0][1];
7  }
8};