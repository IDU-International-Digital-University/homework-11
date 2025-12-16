#include <vector>
#include <algorithm>
#include <cstdlib>
#include <ctime>

using namespace std;

/* =====================================
   Level 1: Basic Implementation
   ===================================== */

// Exercise 1: Lomuto Partition Scheme
int lomutoPartition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSortLomuto(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = lomutoPartition(arr, low, high);
        quickSortLomuto(arr, low, pi - 1);
        quickSortLomuto(arr, pi + 1, high);
    }
}

// Exercise 2: Hoare Partition Scheme
int hoarePartition(vector<int>& arr, int low, int high) {
    int pivot = arr[low];
    int i = low - 1;
    int j = high + 1;

    while (true) {
        do { i++; } while (arr[i] < pivot);
        do { j--; } while (arr[j] > pivot);

        if (i >= j)
            return j;

        swap(arr[i], arr[j]);
    }
}

void quickSortHoare(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = hoarePartition(arr, low, high);
        quickSortHoare(arr, low, pi);
        quickSortHoare(arr, pi + 1, high);
    }
}

/* =====================================
   Level 2: Pivot Selection Strategies
   ===================================== */

// Exercise 3: Median-of-Three Pivot
int medianOfThree(vector<int>& arr, int low, int high) {
    int mid = low + (high - low) / 2;

    if (arr[low] > arr[mid]) swap(arr[low], arr[mid]);
    if (arr[low] > arr[high]) swap(arr[low], arr[high]);
    if (arr[mid] > arr[high]) swap(arr[mid], arr[high]);

    return mid;
}

void quickSortMedianPivot(vector<int>& arr, int low, int high) {
    if (low < high) {
        int m = medianOfThree(arr, low, high);
        swap(arr[m], arr[high]);

        int pi = lomutoPartition(arr, low, high);
        quickSortMedianPivot(arr, low, pi - 1);
        quickSortMedianPivot(arr, pi + 1, high);
    }
}

// Exercise 4: Random Pivot Selection
int randomPartition(vector<int>& arr, int low, int high) {
    int randomIndex = low + rand() % (high - low + 1);
    swap(arr[randomIndex], arr[high]);
    return lomutoPartition(arr, low, high);
}

/* =====================================
   Level 3: Optimizations & Applications
   ===================================== */

// Exercise 5: Tail Recursion Elimination
void quickSortTailRecursive(vector<int>& arr, int low, int high) {
    while (low < high) {
        int pi = lomutoPartition(arr, low, high);

        if (pi - low < high - pi) {
            quickSortTailRecursive(arr, low, pi - 1);
            low = pi + 1;
        } else {
            quickSortTailRecursive(arr, pi + 1, high);
            high = pi - 1;
        }
    }
}

// Exercise 6: Quick Select (kth smallest)
int quickSelect(vector<int>& arr, int low, int high, int k) {
    if (low <= high) {
        int pi = lomutoPartition(arr, low, high);

        if (pi == k)
            return arr[pi];
        else if (pi > k)
            return quickSelect(arr, low, pi - 1, k);
        else
            return quickSelect(arr, pi + 1, high, k);
    }
    return -1;
}

// Exercise 7: 3-Way Partition (Dutch National Flag)
void threeWayPartition(vector<int>& arr, int low, int high,
                       int& left, int& right) {
    int pivot = arr[high];
    left = low;
    right = high;

    int i = low;
    while (i <= right) {
        if (arr[i] < pivot) {
            swap(arr[i], arr[left]);
            i++;
            left++;
        } else if (arr[i] > pivot) {
            swap(arr[i], arr[right]);
            right--;
        } else {
            i++;
        }
    }
}
