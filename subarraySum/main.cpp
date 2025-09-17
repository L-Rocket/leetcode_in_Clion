#include <iostream>
#include <vector>
#include <set>

using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int i,j;
        int answer = 0;
        int size = nums.size();
        vector<int> lastSUM(size + 1, 0);
        int dynamicSum = 0;
        unordered_map<int, int> map;
        lastSUM[0] = 0;
        for (j = 0; j < size; j++) {
            dynamicSum += nums[j];
            lastSUM[j + 1] = dynamicSum;
        }
        for (int j = size; j >= 0; j--) {
            if (map.find(lastSUM[j]) != map.end()) {
                answer += map[lastSUM[j]];
            }

            if (map.find(lastSUM[j] - k) == map.end()) {
                map[lastSUM[j] - k] = 1;
            } else {
                map[lastSUM[j] - k] += 1;
            }
        }
        return answer;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, -1, 0};
    int k = 0;
    // string ans = solution.getKey(p, 0, 2);
    // cout << ans << endl;
    int result = solution.subarraySum(nums, k);
    cout << result << endl;
    cout << endl;
    return 0;
}