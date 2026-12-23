/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {

        node->val = node->next->val; // we copied value of next node into current node
        ListNode* del = node->next;  // now we need to delete the next node as we have duplicate values.  // SAVE

        node->next = del->next;   // SKIP
        delete del;   // DELETE
                
    }
};