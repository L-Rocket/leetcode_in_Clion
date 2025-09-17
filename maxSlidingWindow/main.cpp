#include <iostream>
#include <vector>
#include <set>

#define a 10
using namespace std;

class Solution {
public:


    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> result;
        deque<int> q;
        int size = nums.size();
        int i = 0, j = 0;
        for (int i = 0; i < k; i++) {
            while (!q.empty() && nums[i] > q.front()) {
                q.pop_front();
            }
            q.push_front(nums[i]);
        }
        result.push_back(q.back());
        for (int i = k; i < size; i++) {
            while (!q.empty() && nums[i] > q.front()) {
                q.pop_front();
            }
            q.push_front(nums[i]);
            if (q.back() == nums[i - k]) {
                q.pop_back();
            }
            result.push_back(q.back());
        }
        return result;
    }
};


int main() {
    Solution solution;
    vector<int> nums = {1,3,-1,-3,5,3,6,7};
    int k = 3;
    vector<int> result = solution.maxSlidingWindow(nums, k);
    for (int x : result) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}