/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public int[] nodesBetweenCriticalPoints(ListNode head) {
        if(head == null || head.next == null) 
            return new int[] {-1,-1};

        int first = -1, last = -1;
        int idx = 2;
        int minDist = Integer.MAX_VALUE;

        ListNode prev = head;
        ListNode curr = head.next;

        while(curr.next != null) {

            if((curr.val < prev.val && curr.val < curr.next.val) || 
                (curr.val > prev.val && curr.val > curr.next.val)) {
                    if(first == -1){
                        first = idx;
                        last = idx;
                    }
                    else{
                        minDist = Math.min(minDist, idx - last);
                        last = idx;
                    }
                }
            prev = curr;
            curr = curr.next;
            idx++;
        }
        if(minDist == Integer.MAX_VALUE) 
            return new int[] {-1,-1};
        return new int[] {minDist, last - first};
    }
}