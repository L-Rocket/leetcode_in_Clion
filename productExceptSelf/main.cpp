#include <iostream>
#include <vector>
#include <set>

using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size = nums.size();
        if (size == 0) { return {}; }
        vector<int> result(size);
        result[0] = 1;
        for (int i = 1; i < size; i++) {
            result[i] = result[i - 1] * nums[i - 1];
        }
        vector<int> helpArray(size);
        helpArray[size - 1] = 1;
        for (int i = size - 2; i >= 0; i--) {
            helpArray[i] = helpArray[i + 1] * nums[i + 1];
            result[i] = result[i] * helpArray[i];
        }
        return result;
    }
};


int main() {
    Solution solution;
    vector<int> nums = {1,2,3,4};
    vector<int> result = solution.productExceptSelf(nums);
    for (auto i : result) {
        cout << i << endl;
    }
    return 0;
}