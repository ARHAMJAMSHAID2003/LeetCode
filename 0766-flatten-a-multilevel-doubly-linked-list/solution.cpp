/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/
//AT EACH STEP NEXT AND CHILD WILL BE CHECKED
class Solution {
public:
Node *EndNode;
   void helperfunc(Node *head,Node *Next )
   {
    if ((!head->next)&&(!head->child)) 
    {
        EndNode=head;
        return ;
    }
     if (head->child)
     {
        head->child->prev=head;
        head->next=head->child;
        helperfunc(head->child,head->child->next);

      if (Next)
      {
        Next->prev=EndNode;
        EndNode->next=Next;
        helperfunc(Next,Next->next);
      }

     }
     else 
     {
       if (Next)
      {
        helperfunc(Next,Next->next);
      }
     }
   }
    Node* flatten(Node* head) {
        if (!head) return nullptr;
      helperfunc(head,head->next);
      Node *temp=head;
      while(temp!=nullptr)
      {
        temp->child=nullptr;
      temp=temp->next;
      }
      return head;   
    }
};
