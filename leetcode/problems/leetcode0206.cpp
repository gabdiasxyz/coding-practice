#pragma once

namespace reverse_linked_list {

struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* previous = nullptr;
        ListNode* current = head;

        while(current != nullptr) {
            ListNode* next = current->next; // save next node before breaking the link
            current->next = previous; // reverse the pointer
            previous = current; // advance previous
            current = next; // advance current

        }

        return previous;
    }
};

}