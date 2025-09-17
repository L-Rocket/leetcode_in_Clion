#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {

        return 1;
    }
};


int main() {
    Solution solution;
    vector<int> nums = {1,2,0,4};
    int res;
    int a[] = {1,2,3};
    res = solution.firstMissingPositive(nums);
    cout << res << endl;
    return 0;
}