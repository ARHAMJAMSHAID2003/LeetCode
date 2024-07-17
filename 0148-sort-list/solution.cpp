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
    ListNode* sortList(ListNode* head) {
        
        vector<int>store;
        ListNode*curr=head;
        while(curr!=nullptr)
        {
        store.push_back(curr->val);
    

            curr=curr->next;
        }

        sort(store.begin(),store.end());

ListNode*dummy=new ListNode(0);
ListNode*temp=dummy;
        for(int i=0;i<store.size();i++)
        {

        temp->next=new ListNode(store[i]);
        temp=temp->next;

        }

    return dummy->next;
    }
};
