#pragma once

namespace add_two_numbers {

struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* curr = &dummy; // current node of the result list
        int carry = 0;
        while(l1 != nullptr || l2 != nullptr || carry != 0) {
            int sum = carry; // carry from the previous addition

            if(l1 != nullptr) {
                sum += l1->val;
                l1 = l1->next;
            }

            if(l2 != nullptr) {
                sum += l2->val;
                l2 = l2->next;
            }

            carry = sum / 10;
            curr->next = new ListNode(sum % 10); // create a new node with the digit value
            curr = curr->next; // move to the next node in the result list
        }

        return dummy.next; // return the next node of the dummy, which is the head of the result list
    }
};

}