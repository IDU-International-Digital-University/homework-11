#include <vector>
#include <functional>
using namespace std;

template<typename T, typename Compare>
void mergeCustom(vector<T>& arr, int left, int mid, int right, Compare comp) {
    vector<T> leftArr(arr.begin() + left, arr.begin() + mid + 1);
    vector<T> rightArr(arr.begin() + mid + 1, arr.begin() + right + 1);

    int i = 0, j = 0, k = left;
    while (i < leftArr.size() && j < rightArr.size()) {
        if (comp(leftArr[i], rightArr[j])) arr[k++] = leftArr[i++];
        else arr[k++] = rightArr[j++];
    }
    while (i < leftArr.size()) arr[k++] = leftArr[i++];
    while (j < rightArr.size()) arr[k++] = rightArr[j++];
}

template<typename T, typename Compare>
void mergeSortCustom(vector<T>& arr, int left, int right, Compare comp) {
    if (left >= right) return;

    int mid = left + (right - left) / 2;
    mergeSortCustom(arr, left, mid, comp);
    mergeSortCustom(arr, mid + 1, right, comp);
    mergeCustom(arr, left, mid, right, comp);
}
