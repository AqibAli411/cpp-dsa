#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Node {
 public:
   int data;
   Node* next;
   Node* back;

   Node(int data){
      this->data = data;
      next = nullptr;
      back = nullptr;
   }

   Node(int val,Node* next,Node* back){
      this->data = val;
      this->next = next;
      this->back = back;
   }


};


void Print(Node* head){
    if(head==NULL){
        cout<<"linked list is ";
    }
   Node* temp = head;
   while(temp!=nullptr){         // when temp becomes null it means we have crossed the tail of the DLL
      cout<<temp->data<<"--->";  // cout the data that the temp contains
      temp = temp->next;         // make the temp point to that adress to which the "next" in it is pointing 
   }
   cout<<"NULL";
}




Node* Convertarray2LL(vector<int> arr){

   Node* head = new Node(arr[0]);    // head is always going to point at the first node
   Node* mover = head;               

   for(int i=1;i<arr.size();i++){
      Node* temp = new Node(arr[i]);     //this is a temp pointer pointing to arr[i] data node...
      mover->next = temp;                //the pointer of mover must point to temp such that linklist is formed...  
      mover=temp;                       //* or do => "mover = mover->next"
   }
  
  return head;

}

Node* ReachAtSecLast(Node* head){
    Node* temp = head;
    while(temp){
        temp = temp->next;
    }
    return temp;
}



Node* rotateRight(Node* head, int k) {
    Node* temp = head;

    while(k>0){
        k--;
        Node* rotatedprev = ReachAtSecLast(temp);
        Node* rotated = rotatedprev->next; 

        rotatedprev->next = nullptr;
        rotated->next = temp;

        temp = rotated;
    }
  return temp;
}







int main(){

  vector<int> arr1={1,2,3,4};
  vector<int> arr2={5,6,4};
  
  Node* head1 = Convertarray2LL(arr1);
  Node* head2 = Convertarray2LL(arr2);
  Node* head = rotateRight(head1,4);
  Print(head);
  

return 0;
}