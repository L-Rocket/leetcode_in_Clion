#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int result = 0;
        int size = height.size();
        int i = 0, j = 1;
        int flag = false;
        while (j < size) {
            if (height[i] > height[j]) {
                while (height[i] > height[j]) {
                    j++;
                    if (j == size) {
                        flag = true;
                        break;
                    }
                }
                if (flag) {
                    break;
                }
                result += getVolume(height, i, j);
                if (j < size - 1) {
                    i = j;
                    j = j + 1;
                }
            } else {
                i++;
                j++;
            }
        }
        if (!flag) {
            return result;
        }
        flag = false;
        int left = i;
        j = size - 1;
        i = size - 2;
        while (i >= left) {
            if (height[i] < height[j]) {
                while (height[i] < height[j]) {
                    i--;
                    if (i == left - 1) {
                        flag = true;
                        break;
                    }
                }
                result += getVolume(height, i, j);
                if (i > left) {
                    j = i;
                    i = i - 1;
                }
            } else {
                i--;
                j--;
            }
        }
        return result;

    }

    int getVolume(vector<int>& height, int left, int right) {
        int Min = min(height[left], height[right]);
        int res = 0;
        for (int i = left + 1; i < right; i++) {
            res += Min - height[i];
        }
        return res;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {8,5,1,1,7,3,2,1,5,8,3};
    int result = solution.trap(nums);
    cout << result << endl;
    return 0;
}