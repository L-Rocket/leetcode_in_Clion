#include <iostream>
#include <vector>
#include <set>

using namespace std;
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> temp(k);
        k = k % n;
        int j = k - 1;
        for (int i = n - k; i < n; i++) {
            temp[j--] = nums[i];
        }

        for (int i = n - 1; i >= k; i--) {
            nums[i] = nums[i - k];
        }

        for (int i = k - 1; i >= 0; i--) {
            nums[i] = temp[k - i - 1];
        }
    }
};


int main() {
    Solution solution;
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    solution.rotate(nums, 3);
    for (auto i : nums) {
        cout << i << " ";
    }
    return 0;
}