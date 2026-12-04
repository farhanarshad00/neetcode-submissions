/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* cur1 = l1;
        ListNode* cur2 = l2;
        ListNode* dummy = new ListNode();
        ListNode* tail = dummy;
        int carry = 0;
        int sum = 0;
        int digit = 0;
        int val1 = 0;
        int val2 = 0;

        


        while(cur1 != nullptr || cur2 != nullptr || carry == 1){
            if(cur1 != nullptr){
                val1 = cur1->val;
                cur1 = cur1->next;
            }else{
                val1 = 0;
            }
            if(cur2 != nullptr){
                val2 = cur2->val;
                cur2 = cur2->next;
            }else{
                val2 = 0;
            }
            sum = val1 + val2 + carry;

            digit = sum % 10;
            carry = sum/10;
            ListNode* node = new ListNode(digit);
            tail->next = node;
            tail = node;
            
            
        }
        return dummy->next;
    }
};
/*
* What is known:
* Both SLLs are non-empty meaning they each contain at least one node.
* Each list tepresents a non-negative integer where each node represents a digit.
* The digits stored in the list are in reverse order.
* The output must be in reverse order as well.
* The length of each list is between [1,100].
* The values in the nodes are between [0,9].
* In each list the first node holds the digit in the ones place, the second holds the digit going in the tens place, etc.
* If l1 and l2 contain only one digit each and the sum of that digit is >9 then the SLL to be returned must be of length >= 2.
*
*/