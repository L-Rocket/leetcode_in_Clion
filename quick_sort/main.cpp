#include <iostream>
#include <vector>
using namespace std;
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
int hoarePartition(vector<int> &v, int left, int right) {
    int pivot = v[(left + right)/2];       // 基准取最左边
    int i = left - 1;          // 从左往右的指针
    int j = right + 1;         // 从右往左的指针

    while (true) {
        // 向右找 >= pivot 的元素
        do {
            i++;
        } while (v[i] < pivot);

        // 向左找 <= pivot 的元素
        do {
            j--;
        } while (v[j] > pivot);

        if (i >= j)  // 指针相遇，返回分界点
            return j;

        swap(v[i], v[j]);
    }
}

int partition(vector<int> &v, int left, int right) {
    int pivot = left;
    while (left < right) {
        while (left < right && v[left] < v[pivot]) {
            left++;
        }
        while (left < right && v[right] > v[pivot]) {
            right--;
        }
        if (left < right) {
            swap(v[left++], v[right--]);
        }
    }
    if (v[left] < v[pivot]) {
        swap(v[left], v[pivot]);
    } else {
        swap(v[--left], v[pivot]);
    }
    return left;
}

int myHoarePartition(vector<int> &v, int left, int right) {
    int pivot = v[(left + right)/2];       // 基准取最左边
    while (true) {
        while (v[left] < pivot) {
            left++;
        }
        while (v[right] > pivot) {
            right--;
        }
        if (left >= right) {
            return right;
        }
        swap(v[left++], v[right--]);
    }
}

void quikSort(vector<int> &v, int left, int right) {
    int pivot = 0;
    if (left < right) {
        pivot = myHoarePartition(v, left, right);
        quikSort(v, left, pivot);
        quikSort(v, pivot + 1, right);
    }
}


int main() {
    vector<int> v = {3, 3, 3, 3};
    quikSort(v, 0, v.size()-1);
    for (int x :v) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}