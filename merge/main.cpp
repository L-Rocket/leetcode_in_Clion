#include <iostream>
#include <vector>
#include <set>

using namespace std;


class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.size() <= 1) return intervals;
        vector<vector<int>> result;
        sort(intervals.begin(), intervals.end(),
            [](const vector<int>& x, const vector<int>& y) {
                return x[0] < y[0];
            });
        int low = intervals[0][0],high = intervals[0][1];
        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i][0] > high) {
                result.push_back({low, high});
                low = intervals[i][0];
                high = intervals[i][1];
            } else {
                low = min(low, intervals[i][0]);
                high = max(high, intervals[i][1]);
            }
        }
        result.push_back({low, high});
        return result;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> nums = {{2,6},{8,10},{1,3},{15,18}};
    for (auto i : nums) {
        for (auto j : i) {
            cout << j << " ";
        }
        cout << endl;
    }
    cout << endl;
    vector<vector<int>> result = solution.merge(nums);
    for (auto i : result) {
        for (auto j : i) {
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}