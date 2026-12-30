class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        // fast needs two valid steps
        while (fast && fast->next)
        {
            slow = slow->next;          // 1 step
            fast = fast->next->next;    // 2 steps

            if (slow == fast)           // caught up so there is a loop
                return true;
        }
        return false;                   // fast hit the end
    }
};