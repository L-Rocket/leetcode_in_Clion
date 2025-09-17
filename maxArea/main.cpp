#include <iostream>
#include <vector>
using namespace std;


class Solution {
    // 1. using two pointers to narrow the gap from to two-end of the array.
    // 2. move the lower one
    // 3. record the largest area.
    // 4. if *(next_p) is smaller, skip it without calculation
    // stop when i == j
public:
    int getArea(vector<int>& hight, int left, int right) {
        return (right - left) * min(hight[left], hight[right]);
    }

    int maxArea(vector<int>& hight) {
        int i = 0, j = hight.size() - 1;
        int maxArea = getArea(hight, i, j);
        while (i < j) {
            while (i < j && hight[i] <= hight[j]) {
                int temp = hight[i];
                while (i < j &&  temp > hight[i + 1]) {
                    i++;
                }
                i++;
                maxArea = max(getArea(hight, i, j), maxArea);
            }
            while (i < j && hight[i] > hight[j]) {
                int temp = hight[j];
                while (i < j && temp > hight[j - 1]) {
                    j--;
                }
                j--;
                maxArea = max(getArea(hight, i, j), maxArea);
            }
        }

        return maxArea;
    }
};

int main() {
    Solution s;
    vector<int> nums = {1,8,6,2,5,4,8,3,7};
    for (auto i : nums) {
        cout << i << " ";
    }
    cout << endl;
    cout << s.maxArea(nums) << endl;
    return 0;
}