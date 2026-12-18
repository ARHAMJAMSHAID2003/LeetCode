/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
void bfs(Node* root) {
    // always level i have 1 ele and succeding level has double of curr ele
    //so we will connect all ele in a level with the next one except the last one 
    if (!root) return;
    int ele_per_level=1;
    queue<Node*> q;
    q.push(root);
bool is1st=true;
Node *Next,*tempofcurr;
    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        int count=1;
         if (curr->left)  q.push(curr->left);
        if (curr->right) q.push(curr->right);
      while(count<ele_per_level&&!is1st)
      {
       if (q.empty())break; 

       Next=q.front();
        q.pop();
        curr->next=Next;
        if (Next->left)  q.push(Next->left);
        if ( Next->right) q.push(Next->right);
       curr=Next;
       count++;
      }

      ele_per_level*=2;
    //   if (is1st)
    //   {
    //      if (curr->left)  q.push(curr->left);
    //     if (curr->right) q.push(curr->right);
    //   }
      is1st=false;

    }

}
    Node* connect(Node* root) {
        bfs(root);
        return root;
    }
};
