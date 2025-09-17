#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

// class Solution {
//     public:
//     int longestConsecutive(vector<int>& nums) {
//         unordered_map<int, int> umap;
//         int longest = 0;
//         for (int num : nums) {
//             if (umap.find(num) == umap.end()) {
//                 if (umap.find(num - 1) != umap.end()) {
//                     umap[num] = umap[num - 1] + 1;
//                 } else {
//                     umap[num] = 1;
//                 }
//                 int x = num;
//                 while (umap.find(x + 1) != umap.end()) {
//                     umap[x + 1] = umap[x] + 1;
//                     x++;
//                 }
//                 if (umap[x] > longest) {
//                     longest = umap[x];
//                 }
//             } else {
//
//             }
//         }
//         return longest;
//     }
// };


class Solution {
    public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> uset(nums.begin(), nums.end());
        int longest = 0;
        for (int num : uset) {
            if (uset.find(num - 1) != uset.end()) {
                continue;
            }
            int x = num + 1;
            while (uset.find(x) != uset.end()) {
                x++;
            }
            longest = max(longest, x - num);
        }
        return longest;
    }
};

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    vector<int> nums = {100, 4, 200, 1, 3, 2};
    Solution s;
    cout << s.longestConsecutive(nums) << endl;
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}