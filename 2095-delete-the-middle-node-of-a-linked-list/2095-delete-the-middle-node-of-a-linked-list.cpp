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
    ListNode* deleteMiddle(ListNode* head) {
        // int count = 1;
        // ListNode* temp = head;
        // while(temp->next == nullptr) {
        //     temp = temp->next;
        //     count++;
        // }
        // ListNode* curr = head;
        // int i = 0;
        // while(i != (count/2)){
        //     curr = curr->next;
        //     i++;
        // }
        // ListNode* del = curr->next;
        // curr->next = del->next;
        // delete del;
        if(head == nullptr || head->next == nullptr) return nullptr;
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* prev = nullptr;

        while(fast != nullptr && fast->next != nullptr){
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        prev->next = slow->next;
        delete slow;

        return head;
    }
};