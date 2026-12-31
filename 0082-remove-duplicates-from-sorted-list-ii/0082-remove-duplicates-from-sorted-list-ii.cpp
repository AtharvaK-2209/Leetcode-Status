class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        ListNode dummy(0, head);
        ListNode* prev = &dummy;
        ListNode* curr = head;

        while(curr != nullptr) {

            // Check if current node has duplicates
            if(curr->next != nullptr &&
               curr->val == curr->next->val) {

                // Skip all occurrences of this value
                while(curr->next != nullptr &&
                      curr->val == curr->next->val) {

                    ListNode* duplicate = curr;
                    curr = curr->next;
                    delete duplicate;
                }

                // Delete the last occurrence too
                ListNode* duplicate = curr;
                curr = curr->next;
                delete duplicate;

                // Reconnect remaining list
                prev->next = curr;
            }
            else {
                prev = curr;
                curr = curr->next;
            }
        }

        return dummy.next;
    }
};