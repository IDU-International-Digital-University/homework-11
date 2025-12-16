#include <iostream>
#include <vector>
using namespace std;


void bubleSortBasic(vector<int>& arr) {
    int n = arr.size();
    bool swapped;

    for (int i = 0; i < n; i++) {
        swapped = false;

        for (int j =0; j < n -1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }
}
