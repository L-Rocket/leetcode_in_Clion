#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void stringSort(string& s) {
        sort(s.begin(), s.end());
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, int> umap;
        int index = 0;
        for (int i = 0; i < strs.size(); i++) {
            string s = strs[i];
            stringSort(s);
            if (umap.find(s) == umap.end()) {
                umap[s] = index;
                result.push_back({strs[i]});
                index++;
            } else {
                int to_inset = umap[s];
                result[to_inset].push_back(strs[i]);
            }
        }
        return result;
    }
};
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    Solution s;
    vector<string> input = {"eat", "tea", "tan", "ate", "nat", "bat"};
    vector<vector<string>> res = s.groupAnagrams(input);
    for (int i = 0; i < res.size(); i++) {
        for (int j = 0; j < res[i].size(); j++) {
            cout << res[i][j] << " ";
        }
    }
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}