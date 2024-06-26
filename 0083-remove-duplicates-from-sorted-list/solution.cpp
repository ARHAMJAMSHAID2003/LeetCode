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
    ListNode* deleteDuplicates(ListNode* head) {

if(head==nullptr || head->next==nullptr)
{
    return head;
}


        ListNode*cnt=head;
        ListNode*temp=head->next;
        while(cnt!=nullptr && temp!=nullptr)
        {
            if(cnt->val==temp->val)
            {
                ListNode*curr=temp;
                cnt->next=curr->next;
                delete curr;
                temp=cnt->next;
            }
            else
            {
            cnt=cnt->next;
            temp=temp->next;
            }
        
        }
    return head;
    }
};
