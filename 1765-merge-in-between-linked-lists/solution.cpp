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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode*head1=list1;

        int count1=0;
        while(count1<a-1)
        {
           head1=head1->next;
           count1++;
        }
        ListNode*curr1=head1;
        head1=list1;
        int count2=0;
        while(count2<=b)
        {
            head1=head1->next;
            count2++;

        }
        ListNode*curr2=head1;
        
        curr1->next=list2;
        while(list2->next!=nullptr)
        {
            list2=list2->next;
        }
        list2->next=curr2;
        return list1;

    }
};
