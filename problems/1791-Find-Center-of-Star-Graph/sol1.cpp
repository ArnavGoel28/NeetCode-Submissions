// ==========================================================
// 1791. Find Center of Star Graph
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 130 ms (Beats 5%)
// Memory     : 134.4 MB (Beats 5%)
// Link       : https://leetcode.com/problems/find-center-of-star-graph/
// ==========================================================

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> degree;

        for (vector<int> edge: edges) {
            degree[edge[0]]++;
            degree[edge[1]]++;
        }

        for (pair<int, int> nodes : degree) {
            int node = nodes.first;
            int nodeDegree = nodes.second;

            if (nodeDegree == edges.size()) return node;
        }
        return -1;
    }
};