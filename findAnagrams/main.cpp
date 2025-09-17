#include <iostream>
#include <vector>
#include <set>

#define a 10
using namespace std;

class Solution {
public:
    string getKey(string& s, int left, int right) {
        vector<int> freq(26, 0);
        string key = "";
        for (int i = left; i <= right; i++) {
            freq[s[i] - 'a']++;
        }
        for (int i = 0; i < 26; i++) {
            key += "#" + to_string(freq[i]);
        }
        return key;
    }
    bool isValid(vector<int>& freqDiff) {
        for (int x : freqDiff) {
            if (x) return false;
        }
        return true;
    }

    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        vector<int> freqP(26, 0);
        vector<int> freqNow(26, 0);
        vector<int> freqDiff(26, 0);
        int sizeP = p.size();
        int sizeS = s.size();
        if (sizeP > sizeS) {
            return ans;
        }
        for (char c : p) {
            freqP[c - 'a']++;
        }
        for (int i = 0; i < sizeP; i++) {
            freqNow[s[i] - 'a']++;
        }
        int flag = true;
        for (int i = 0; i < 26; i++) {
            freqDiff[i] = freqP[i] - freqNow[i];
            if (freqDiff[i] != 0) {
                flag = false;
            }
        }
        if (flag) {
            ans.push_back(0);
        }
        for (int i = 0; i < sizeS - sizeP; i++) {
            int j = i + sizeP;
            freqDiff[s[j] - 'a']--;
            freqDiff[s[i] - 'a']++;
            if (freqDiff[s[j] - 'a'] == 0 ) {
                if (freqDiff[s[i] - 'a'] == 0) {
                    if (isValid(freqDiff)) {
                        ans.push_back(i + 1);
                    }
                } else {
                    continue;
                }
            } else {
                continue;
            }
        }
        return ans;
    }
};
int main() {
    Solution solution;
    string s = "baa";
    string p = "aa";
    string ans = solution.getKey(p, 0, 2);
    cout << ans << endl;
    vector<int> result = solution.findAnagrams(s, p);
    for (int x : result) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}