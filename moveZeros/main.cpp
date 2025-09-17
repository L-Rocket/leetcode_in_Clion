#include <iostream>
#include <vector>
using namespace std;
// class Solution {
//     public:
//     void moveZeroes(vector<int>& nums) {
//         int numberOfZeroes = 0;
//         for (int i = 0; i < nums.size(); i++) {
//             if (nums[i] == 0) {
//                 ++numberOfZeroes;
//                 continue;
//             }
//             nums[i - numberOfZeroes] = nums[i];
//         }
//         for (; numberOfZeroes > 0; numberOfZeroes--) {
//             nums[nums.size() - numberOfZeroes] = 0;
//         }
//
//     }
// };

class Solution {
    public:
    void moveZeroes(vector<int>& nums) {
        int size = nums.size();
        int i = 0,j = 0;
        for (i = 0; i < size; i++) {
            if (nums[i]) {
                nums[j++] = nums[i];
            }
        }
        for (; j < size; j++) {
            nums[j] = 0;
        }
    }

};

int main() {
    Solution s;
    vector<int> nums = {0,1,0,3,12};
    for (auto i : nums) {
        cout << i << " ";
    }
    cout << endl;
    s.moveZeroes(nums);
    for (auto i : nums) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}