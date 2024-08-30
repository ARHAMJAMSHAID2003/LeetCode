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
    vector<int> nextLargerNodes(ListNode* head) {

        vector<int>result;
        vector<int>store;
        ListNode*temp=head;
        while(temp!=nullptr)
        {
            result.push_back(temp->val);
            temp=temp->next;
        }
        
        for(int i=0;i<result.size();i++)

        { bool match=false;
            int max=result[i];
            for(int j=i+1;j<result.size();j++)
            {
                if(result[j]>max)
                {
                    match=true;
                    store.push_back(result[j]);
                    break;
                }

                

            }
            if(!match)
            {
                store.push_back(0);
            }
        
        }
        return store;

        
    }
};
