#include <utility>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* partitionList(ListNode* start, ListNode* end, 
                        ListNode*& newStart, ListNode*& newEnd) {
    int pivot = end->val;
    ListNode *prev = nullptr, *cur = start, *tail = end;

    newStart = nullptr;
    newEnd = tail;

    while (cur != end) {
        if (cur->val < pivot) {
            if (!newStart) newStart = cur;
            prev = cur;
            cur = cur->next;
        } else {
            if (prev) prev->next = cur->next;
            ListNode* tmp = cur->next;
            cur->next = nullptr;
            tail->next = cur;
            tail = cur;
            cur = tmp;
        }
    }

    if (!newStart) newStart = end;
    newEnd = tail;
    return end;
}

ListNode* quickSortList(ListNode* head) {
    if (!head || !head->next) return head;

    ListNode* newStart = nullptr;
    ListNode* newEnd = nullptr;

    ListNode* pivot = partitionList(head, head, newStart, newEnd);

    if (newStart != pivot) {
        ListNode* tmp = newStart;
        while (tmp->next != pivot)
            tmp = tmp->next;
        tmp->next = nullptr;

        newStart = quickSortList(newStart);

        tmp = newStart;
        while (tmp->next) tmp = tmp->next;
        tmp->next = pivot;
    }

    pivot->next = quickSortList(pivot->next);
    return newStart;
}
