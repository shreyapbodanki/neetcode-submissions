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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        vector<ListNode*> nodes;
        ListNode* curr = head;
        while (curr !=nullptr)
        {
            nodes.push_back(curr);
            curr= curr->next;
        }

        int r= nodes.size()-n;
        if(r==0)
        {
            return head->next;
        }
        nodes[r-1]->next = nodes[r]->next;
        return head;
    }
};
