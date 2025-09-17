#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> need;
        for(char c : t) need[c]++;

        unordered_map<char,int> window;
        int left = 0, right = 0, formed = 0;
        int minLen = INT_MAX, start = 0;

        while(right < s.size()) {
            char c = s[right];
            window[c]++;
            if(need.count(c) && window[c] == need[c])
                formed++;

            while(formed == need.size()) {  // 当前窗口满足条件
                if(right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }
                char d = s[left];
                window[d]--;
                if(need.count(d) && window[d] < need[d])
                    formed--;
                left++;
            }
            right++;
        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }

};


int main() {
    Solution solution;
    string s = "ADOBECODEBANC";
    string t = "AABC";
    string result = solution.minWindow(s, t);
    cout << result << endl;
    cout << endl;
    return 0;
}