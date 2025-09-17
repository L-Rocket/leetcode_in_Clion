#include <iostream>
#include <vector>
using namespace  std;

class Solution {
public:
    int max(int a, int b) {
        return a > b ? a : b;
    }
    int min(int a, int b) {
        return a < b ? a : b;
    }

    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        int mid_1 = m/2, mid_2 = n/2;
        if (m + n % 2 == 0) {
            // balance number on two sides
            if (m % 2 != 0) mid_1--;
            // shift
            if (nums1[mid_1] < nums2[mid_2]) {
                while (nums1[mid_1] < nums2[mid_2]) {
                    mid_1++;
                    mid_2--;
                }
                int max_of_two_small = max(nums1[mid_1-1], nums2[mid_2]);
                int min_of_two_big = min(nums1[mid_1], nums2[mid_2+1]);
                return (max_of_two_small + min_of_two_big) / 2.0;
            } else {
                while (nums1[mid_1] > nums2[mid_2]) {
                    mid_2++;
                    mid_1--;
                }
                int max_of_two_small = max(nums1[mid_1], nums2[mid_2-1]);
                int min_of_two_big = min(nums1[mid_1+1], nums2[mid_2]);
                return (max_of_two_small + min_of_two_big) / 2.0;
            }
        } else {
            if (nums1[mid_1] < nums2[mid_2]) {
                while (nums1[mid_1] < nums2[mid_2]) {
                    mid_1++;
                    mid_2--;
                }
                return max(nums1[mid_1-1], nums2[mid_2]);
            } else {
                while (nums1[mid_1] > nums2[mid_2]) {
                    mid_2++;
                    mid_1--;
                }
                return max(nums1[mid_1], nums2[mid_2-1]);
            }
        }

    }
};

int main(int argc, const char * argv[]) {

    return EXIT_SUCCESS;
}