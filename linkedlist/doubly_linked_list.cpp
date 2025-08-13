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




Node* ArrayToDll(vector<int> arr){
    Node* head = new Node(arr[0]);                  // head pointing to the first element of the DLL
    Node* prev = head;

    for(int i=1;i<arr.size();i++){
        Node* temp = new Node(arr[i],nullptr,prev);  //a new node(temp) back pointing to the head..
        prev->next = temp;                           // point head to the temp
        prev = temp;                                 // move prev to the position of temp..
    }

  return head;
}



//a function that will delete the head of a DLL
Node* DeleteHeadInDll(Node* head){

 //Edge cases (length<=1)
   if(head==NULL || head->next==NULL){   //if DLL is empty (head == NULL) or it contains one element(next == NULL)
      return NULL;                       //NOTE: We can't take back as a conditon checker for single element because 
    }                                    //even if the DLL has more than one elements it back of head is still gonna be null ptr
 
    Node* prev = head;                 // save head to prev
    head = head->next;                 // move head to next pos
    head->back = nullptr;              // disconnect the back of head
    prev->next = nullptr;              // disconnect the next of head
    delete prev;                       // delete this shit :)
    return head;

}

Node* DeleteHeadInDllConsized(Node* head){
    if(head == NULL || head->next ==NULL) return NULL;
    head = head->next;
    head->back->next = nullptr;
    return head; 
 
 //NOTE : prev head is delinked but is not deleted..

}





// a function that deletes the tail of DLL
Node* DeleteTheTailConsized(Node* head){
    Node* tail = head;
    
    while(tail->next->next!=nullptr){
        tail = tail->next;
    }
    //found the 2nd last value
    tail->next->back = nullptr;
    tail->next = nullptr;
     
    return head;

}

Node* DeleteTheTail(Node* head){
    Node* tail = head;
    while(tail->next!=nullptr){
        tail=tail->next;
    }
    //found the last idx
    Node* newbie = tail;
    tail=tail->back;        //tail ko peche kar deya
    tail->next=NULL;        //tail ke next ko null krdeya
    newbie->back=NULL;      //newbie ke back ko null krdeya  
    delete newbie;          //newbie ko delete kar deya
    return head;
}




// worst case => O(N)
// best case => O(1)

Node* KthpositionDelete(Node* head,int k){
    if(k==1){      //delete the head
      head=head->next;
      head->back->next == nullptr;
      return head;
   }
    int count = 0;
    Node* temp = head;
 
    while(temp->next!= NULL){
      count ++;

        if(count == k-1 && temp->next->next != NULL){
          Node* newbie = temp->next;

          temp->next = temp->next->next;
          temp->next->back = temp;

          newbie->back == nullptr;
          newbie->next == nullptr;

          delete newbie;
          break;
        }

       temp = temp->next;  
    }
    
    if(temp->next == NULL){
        temp = temp->back;
        temp->next->back = nullptr;
        temp->next = nullptr;
    }

  return head;
} 






Node* KthpositionDeleteClean(Node* head,int k){
     
    if(head == NULL){
        return NULL;
    }


    Node* temp = head;
    int count = 0;
    
    while(temp!=nullptr){
        count++;
        if(count == k) { break; }
        temp=temp->next;
    }

    Node* front = temp->next;
    Node* prev = temp->back;

    if(front == NULL && prev == NULL){
        return NULL;
    }
    else if(prev == NULL){
      return DeleteHeadInDll(head);
    }
    else if(front == NULL){
      return DeleteTheTail(head);
    }
 
    prev->next = front;
    front->back = prev;
    temp->next == nullptr;
    temp->back == nullptr;
    free(temp);

    return head;
}







int main(){

 vector<int> arr = {3,5,7,2};
 Node* head = ArrayToDll(arr);
 head = KthpositionDeleteClean(head,4);
 Print(head);

return 0;
}



/*

NEED of DLL=>
-> in a LL we can never go back , because we only store the pointer to the next node of the LL
EX: to get the last node (tail of LL) we had to start from the begining of the node(head of the LL)



WHAT IS DLL=>
->a LL in which we can store two pointers in each node , one pointing the next node(using next pointer) and other pointing
previous node (using back pointer)
 

*/