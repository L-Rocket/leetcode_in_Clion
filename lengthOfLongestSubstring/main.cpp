#include <iostream>
#include <vector>
#include <set>


using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0;
        int len = s.length();
        if (len == 0) return 0;
        int flag = false;
        int temp;
        int maxLen = 1;
        unordered_map<char, int> map;
        map.insert({s[0], 0});
        while (j < len) {
            if (map.find(s[j+1]) == map.end()) {
                map.insert({s[j+1], j+1});
                temp = -1;
            } else {
                temp = map[s[j+1]];
                if (temp < i) {
                    temp = -1;
                }
                map[s[j+1]] = j+1;
            }
            if (temp!=-1) {
                j++;
                maxLen = max(j - i, maxLen);
                i = temp + 1;
            } else {
                j++;
                if (j == len) {
                    flag = true;
                    maxLen = max(j - i, maxLen);
                    break;
                }
            }
        }
        return maxLen;
    }
};


int main() {
    Solution solution;
    string s = "abcabcbb";
    // cout << solution.isContained(s,0,s.length(),'s') << endl;
    cout << solution.lengthOfLongestSubstring(s) << endl;
    return 0;
}