/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {

      Node* temp = head;
      map<Node*,Node*> mpp;

        while(temp){
         Node* newBie = new Node(temp->val);
         mpp[temp] = newBie;
         temp = temp->next;
        }

        temp = head;
        while(temp){
          Node* copyNode = mpp[temp];
          copyNode->next = mpp[temp->next];
          copyNode->random = mpp[temp->random];
          temp = temp->next;
        }

        return mpp[head];
    
    }
};


## More Better Approch :-

``/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head) return nullptr;

        Node* temp = head;

        while(temp){
            Node* newBie = new Node(temp->val);
            newBie->next = temp->next;
            temp->next = newBie;
            temp = newBie->next;
        }

        temp = head;
        while(temp){
            if(temp->random) temp->next->random = temp->random->next;
            temp = temp->next->next;
        }

        //delink all and get the answer
        temp = head;
        Node* dummy = new Node(-1);
        Node* res = dummy;

        while(temp){
            res->next = temp->next;
            temp->next = temp->next->next;
            res->next->next = temp->next;

            res = res->next;
            temp = temp->next; 
        }
      return dummy->next;
    }
};``
