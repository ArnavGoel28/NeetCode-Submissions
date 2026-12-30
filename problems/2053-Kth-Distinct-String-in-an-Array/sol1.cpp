// ==========================================================
// 2053. Kth Distinct String in an Array
// Difficulty : Easy
// Language   : C++
// Solution   : #1
// Runtime    : 9 ms (Beats 34%)
// Memory     : 18.3 MB (Beats 42%)
// Link       : https://leetcode.com/problems/kth-distinct-string-in-an-array/
// ==========================================================

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        for(string &str: arr) freq[str]++;

        for(string &str: arr) {
            if (freq[str] == 1) k--;
            if (k==0) return str;
        }
        return "";
    }
};