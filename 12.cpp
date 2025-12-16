#include <vector>
#include <algorithm>
using namespace std;

void mergeSortBU(vector<int>& arr) {
    int n = arr.size();
    for (int size = 1; size < n; size *= 2) {
        for (int left = 0; left < n - size; left += 2 * size) {
            int mid = left + size - 1;
            int right = min(left + 2 * size - 1, n - 1);

            vector<int> leftArr(arr.begin() + left, arr.begin() + mid + 1);
            vector<int> rightArr(arr.begin() + mid + 1, arr.begin() + right + 1);

            int i = 0, j = 0, k = left;
            while (i < leftArr.size() && j < rightArr.size()) {
                if (leftArr[i] <= rightArr[j]) arr[k++] = leftArr[i++];
                else arr[k++] = rightArr[j++];
            }
            while (i < leftArr.size()) arr[k++] = leftArr[i++];
            while (j < rightArr.size()) arr[k++] = rightArr[j++];
        }
    }
}
