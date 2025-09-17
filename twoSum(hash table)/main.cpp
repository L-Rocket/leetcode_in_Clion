// #include <iostream>
// #include <valarray>
// #include <vector>
// using namespace std;
//
// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         unordered_map<int , int> umap;
//
//         for (int i = 0; i < nums.size(); i++) {
//             if (umap.find(nums[i]) == umap.end()) {
//                 int temp = target - nums[i];
//                 umap[temp] = i;
//             } else {
//                 return {umap[nums[i]], i};
//             }
//         }
//         return {};
//     }
// };
//
// // TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
// int main() {
//     // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
//     Solution solution;
//     vector<int> test = {2,7,11,15};
//     vector<int> res = solution.twoSum(test, 9);
//     for (int x : res) {
//         cout << x << endl;
//     }
//     return EXIT_SUCCESS;
//     // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
// }