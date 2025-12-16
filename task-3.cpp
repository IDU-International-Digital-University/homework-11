#include <vector>
#include <algorithm>

using namespace std;

/* =====================================
   Exercise 5: Count Bubble Sort Swaps
   ===================================== */
int countBubbleSortSwaps(vector<int>& arr) {
    vector<int> tmp = arr;   // копия, оригинал не меняем
    int n = tmp.size();
    int swaps = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (tmp[j] > tmp[j + 1]) {
                swap(tmp[j], tmp[j + 1]);
                swaps++;
            }
        }
    }
    return swaps;
}

/* =====================================
   Exercise 6: Bubble Sort on Linked List
   ===================================== */
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* bubbleSortLinkedList(ListNode* head) {
    if (!head || !head->next) return head;

    bool swapped;
    ListNode* end = nullptr;

    do {
        swapped = false;
        ListNode* cur = head;

        while (cur->next != end) {
            if (cur->val > cur->next->val) {
                swap(cur->val, cur->next->val);
                swapped = true;
            }
            cur = cur->next;
        }
        end = cur;
    } while (swapped);

    return head;
}
