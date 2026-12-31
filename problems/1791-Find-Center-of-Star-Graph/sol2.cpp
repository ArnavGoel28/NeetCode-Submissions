// ==========================================================
// 1791. Find Center of Star Graph
// Difficulty : Easy
// Language   : C++
// Solution   : #2
// Runtime    : 0 ms (Beats 100%)
// Memory     : 98.8 MB (Beats 94%)
// Link       : https://leetcode.com/problems/find-center-of-star-graph/
// ==========================================================

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) return edges[0][0];
        return edges[0][1];
    }
};