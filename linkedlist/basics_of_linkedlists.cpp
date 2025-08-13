#include<iostream>
#include<vector>
#include<string>
using namespace std;

// Node is a box which contains a data and a pointer pointing to the next box (the next Node)
// the point which points to the next node is generally called "next pointer"
// the pointer pointing to the first box is called "head"..
// the pointer pointing to the last box is called "tail"..
// the collection of specific number of these boxes(Nodes) is called a linked list 
// these boxes must be linked with each other..

class Node {
 public:
   int data;
   Node* next;

 public:

   Node(int data){
      this->data = data;
      next = NULL;
   }

   Node(int val,Node* next){
      this->data = val;
      this->next = next;
   }


};

class List {

   Node* head;
   Node* tail;

   public:
   List(Node* head){
      this->head = head;
      tail = NULL;
   }

};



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



void PrintTheLL(Node* head){
   Node* temp = head;
   while(temp){               // when temp becomes null it means we have reached the tail of the LL
      cout<<temp->data<<" ";  // cout the data that the temp contains
      temp = temp->next;      // make the temp point to that adress to which the "next" in it is pointing 
   }
}



int CountTheElementsInLL(Node* head){
   Node* temp = head;
   int count=0;
   while(temp){  
      temp = temp->next;
      count++;
   }
   return count;
}




bool SearchInLL(Node* head,int target){
   Node* temp = head;
   while(temp){
      if(temp->data == target){ return true; }  
      temp = temp->next;
   }
   return false;
}


//Note : we have to use the dynamic memory allocation...

int main(){
   vector<int> arr={12,2,3,4,5};
   Node* head = Convertarray2LL(arr);  //this will give the correct position of head.. 
   cout<<SearchInLL(head,15);

return 0;
}