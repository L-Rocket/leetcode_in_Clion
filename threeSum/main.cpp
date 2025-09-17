#include <iostream>
#include <vector>
#include <set>


using namespace std;
// if we fix one variable, the problem is to find two sum.
class Solution {
public:
    void twoSum(vector<int>& nums, int target, int start,
        vector<vector<int>>& result) {
        int left = start, right = nums.size() - 1;
        while (left < right) {
            if (nums[left] + nums[right] == target) {
                result.push_back({nums[left], nums[right], -target});
                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1]) {
                    left++;
                    continue;
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    right--;
                    continue;
                }
            } else if (nums[left] + nums[right] < target) {
                left = left + 1;
            } else {
                right = right - 1;
            }
        }
    }

    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        int size = nums.size();
        for (int i = 0; i < size - 2; i++) {
            int target = - nums[i];
            if (i > 0 ) {
                if (nums[i] == nums[i - 1]) {
                    continue;
                }
            }
            if (nums[i] + nums[i + 1] + nums[i + 2] > 0) {
                continue;;
            }
            if (nums[i] + nums[size - 1] + nums[size - 2] < 0) {
                continue;
            }
            twoSum(nums, target, i + 1, result);
        }
        return result;
    }
};


int main() {
    Solution solution;
    vector<int> nums = {0,0,0};
    vector<vector<int>> result = solution.threeSum(nums);
    for (int i = 0; i < result.size(); i++) {
        for (int j = 0; j < result[i].size(); j++) {
            std::cout << result[i][j] << " ";
        }
        std::cout << ";" << std::endl;
    }
    return 0;
}