// #include <iostream>
// #include <vector>
// // wrong
// using namespace std;
//
// class Solution {
// public:
//     unsigned int stringSum(string s) {
//         unsigned int res = 0;
//         for (char x : s) {
//             res += (unsigned int)x;
//         }
//         return res;
//     }
//     vector<vector<string>> groupAnagrams(vector<string>& strs) {
//         vector<vector<string>> result;
//         unordered_map<unsigned int, unsigned int> umap;
//         int index = 0;
//         for (int i = 0; i < strs.size(); i++) {
//             unsigned int sum = stringSum(strs[i]);
//             if (umap.find(sum) == umap.end()) {
//                 umap[sum] = index;
//                 result.push_back({strs[i]});
//                 index++;
//             } else {
//                 unsigned int to_inset = umap[sum];
//                 result[to_inset].push_back(strs[i]);
//             }
//         }
//         return result;
//     }
// };
// // TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
// int main() {
//     // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
//     Solution s;
//     vector<string> input = {"eat", "tea", "tan", "ate", "nat", "bat"};
//     vector<vector<string>> res = s.groupAnagrams(input);
//     for (int i = 0; i < res.size(); i++) {
//         for (int j = 0; j < res[i].size(); j++) {
//             cout << res[i][j] << " ";
//         }
//     }
//     return 0;
//     // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
// }