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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {

        // GREEDY APPROACH 

        // if(head == nullptr || head->next == nullptr) return {-1,-1};
        // vector<int> pos;
        // ListNode* prev = head;
        // ListNode* curr = head->next;
        // int idx = 2; // assume 1 based indexing
        // // finding local maxima and local minima
        // while(curr != nullptr && curr->next != nullptr) {
        //     if((curr->val > prev->val && curr->val > curr->next->val ) || 
        //         (curr->val < prev->val && curr->val < curr->next->val)){
        //             pos.push_back(idx);
        //     }
        //     prev = curr;
        //     curr = curr-> next;
        //     idx++;
        // }
        // if(pos.size() < 2) // only 1 critical point
        //     return {-1,-1};
        // int minDist = INT_MAX;
        // for(int i = 1 ; i < pos.size(); i++){
        //     minDist = min(minDist, pos[i] - pos[i-1]);
        // }
        // int maxDist = pos.back() - pos.front();
        // return {minDist, maxDist};

        // OPTIMAL APPROACH
        if(head == nullptr || head->next == nullptr) return {-1,-1};

        int idx = 2;
        int first = -1, last = -1;
        int minDist = INT_MAX;

        ListNode* prev = head;
        ListNode* curr = head->next;

        while(curr->next != nullptr){
            if(curr->val < curr->next->val && curr->val < prev->val ||
                curr->val > curr->next->val && curr->val > prev->val){
                if(first == -1){
                    first = idx;
                    last = idx;
                }
                else{ // when there are more than 1 critical points
                    minDist = min(minDist, idx - last);
                    last = idx;
                }
            }
            
            prev = curr;
            curr = curr->next;
            idx++;
        }
        if(minDist == INT_MAX){
            return {-1,-1};
        }
        return {minDist, last - first};
    }
};