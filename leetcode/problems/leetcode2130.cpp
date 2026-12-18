#pragma once
#include <algorithm>

namespace maximum_twin_sum_of_linked_list {

struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    int pairSum(ListNode* head) {
        // find the start of the second half
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // reverse the second half in place
        ListNode* prev = nullptr;
        while(slow) {
            ListNode* next = slow->next;
            slow->next = prev;
            prev = slow;
            slow = next;
        }

        // walk both halves and track the max
        int max_sum = 0;
        ListNode* first = head;
        ListNode* second = prev;
        while(second) {
            max_sum = std::max(max_sum,first->val + second->val);
            first = first->next;
            second = second->next;
        }

        return max_sum;
    }
};

}