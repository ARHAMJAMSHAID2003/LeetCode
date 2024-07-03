/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(nullptr) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* curr = node;
        ListNode* forward = node->next;

        // Traverse to the second last node
        while (curr->next->next != nullptr) {
            ListNode* temp = curr->next;
            curr->val = temp->val; // Swap values instead of nodes
            curr = curr->next;
        }

        // At this point, curr points to the second last node
        ListNode* temp = curr->next;
        curr->val = temp->val; // Copy value from the last node
        curr->next = temp->next; // Link the second last node to null (temp->next is already null)
        delete temp; // Delete the last node
    }
};

