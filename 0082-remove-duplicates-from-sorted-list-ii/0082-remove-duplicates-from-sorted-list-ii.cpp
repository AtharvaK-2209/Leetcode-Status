class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        ListNode dummy(0, head);

        ListNode* prev = &dummy;
        ListNode* curr = head;

        while(curr != nullptr) {

            if(curr->next != nullptr &&
               curr->val == curr->next->val) {

                int duplicateVal = curr->val;

                while(curr != nullptr &&
                      curr->val == duplicateVal) {

                    ListNode* nextNode = curr->next;
                    delete curr;
                    curr = nextNode;
                }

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