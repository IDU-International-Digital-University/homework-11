#include <vector>
#include <stack>
#include <utility>
#include <algorithm>
using namespace std;

void quickSortIterative(vector<int>& arr) {
    stack<pair<int, int>> st;
    st.push({0, arr.size() - 1});

    while (!st.empty()) {
        int low = st.top().first;
        int high = st.top().second;
        st.pop();

        if (low < high) {
            int pivot = arr[high];
            int i = low - 1;
            for (int j = low; j < high; j++) {
                if (arr[j] <= pivot) {
                    i++;
                    swap(arr[i], arr[j]);
                }
            }
            swap(arr[i + 1], arr[high]);
            int pi = i + 1;

            if (pi - 1 > low)
                st.push({low, pi - 1});
            if (pi + 1 < high)
                st.push({pi + 1, high});
        }
    }
}
