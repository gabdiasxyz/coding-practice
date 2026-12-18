#pragma once

namespace odd_even_linked_list {

struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        // 1. track the tail of odd nodes, the tail of even nodes, and save even_head
        // 2. rewire odd->next to skip the even node, advance odd, then do the same for even
        // 3. attach even_head to the end of the odd chain.


        if(!head || !head->next) return head;
        
        ListNode* odd = head;
        ListNode* even = head->next;
        ListNode* even_head = even;

        while(even && even->next) {
            odd->next = even->next;
            odd = odd->next;

            even->next = odd->next;
            even = even->next;
        }

        odd->next = even_head;
        return head;
    }
};

}