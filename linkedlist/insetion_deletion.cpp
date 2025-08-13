#include<iostream>
#include <vector>
using namespace std;

//Defining the element of the LL(Node)
class Node{

   public:

   int data;
   Node* next;

   Node(int data){

     this->data = data;
     this->next = nullptr;

   }

   Node(int data,Node* next){

      this->data = data;
      this->next = next;

   }



};


//a function that converts array into LL
Node* Converter(const vector<int> &arr){
  Node* head = new Node(arr[0]);
  Node* mover = head;
  
  for(int i=1;i<arr.size();i++){
     Node* temp = new Node(arr[i]);
     mover->next = temp;
     mover=temp;
  }
 return head;
}




// printing the LL with head given
void print(Node* head){
  Node* temp = head;
  while(temp!=nullptr){
    cout<<temp->data<<"--->";
    temp=temp->next;
  }
  delete temp;
 cout<<"Null";
}





//Remove the tail of the LL
Node* RemovesTail(Node* head){
   Node* temp = head;
   while(temp->next->next != NULL){
      temp=temp->next;
   }
   
   delete temp->next;
   temp->next = nullptr;
   return head;
   
}





// function removes the head of the LL
Node* RemovesHead(Node* head){

  if(head==NULL) return head;
  
  Node* temp = head;
  head=head->next;
  delete temp;
  return head;
}





// function removes an element at a given position in LL
Node* RemoveKth(Node* head,int k){

  if(head==NULL) return head;   //the LL is empty
  if(k==1){
    Node* temp=head;
    head=head->next;
    free(temp);
    return head;
  }

  int count=0;
  Node* temp=head;
  Node* prev=nullptr;
  
  while(temp!=NULL){
     count++;
     //this condition is always invalid for count==1;
     if(count==k){
        prev->next = prev->next->next;
        free(temp);
        break;
     }
     prev=temp;
     temp = temp->next;
  }
 
 return head;
}





//function removes any given value from LL
Node* RemoveKValue(Node* head,int k){

  if(head==NULL) return head;
  if(k==head->data){
    Node* temp=head;
    head=head->next;
    free(temp);
    return head;
  }
  Node* temp=head;
  Node* prev=nullptr;
  
  //temp->next condition will not consider the last element
  while(temp!=NULL){
     if(temp->data==k){
        prev->next = prev->next->next;
        free(temp);
        break;
     }
     prev=temp;
     temp = temp->next;
  }
 
 return head;
}





// function inserts the element at the position of the head
Node* insert_head(Node* head,int val){
  Node* temp = new Node(val,head);
  return temp;
}






// function inserts a value at the last of the LL
Node* insert_last(Node* head,int val){

  if(head==NULL){
    return new Node(val,head);
  }

  Node* newlast = new Node(val);
  Node* temp = head;

  while(temp->next!=NULL){
    temp=temp->next;
    
  }
  //loop will break when temp->next is null so it is the tail...
  temp->next = newlast;
  
  return head;
}







//function points next of prev to newbie and next of newbie to temp
Node* insert_kth_pos(Node* head,int k,int val){
   
  // when an empty linked list is passed
  if(head == NULL){
    if(k==1){
      return new Node(val, head);
    }

    else{
      cout<<"Invalid Operation"<<endl;
      return NULL;
    }
  }


  //when element tobe added is at head
  if(k==1){
    return new Node(val,head);
  }

  Node* newbie = new Node(val);
  Node* prev;
  Node* temp = head;
  int count=0;
   
  while(temp!=NULL){
    count++;
    if(k==count){
      prev->next = newbie;
      newbie->next = temp;
      break;
    }
    prev=temp;
    temp=temp->next;
  }

 return head;

}




//this approch doesn't use prev or newbie
Node* insert_kth_pos_opti(Node* head,int k,int val){
   
   // when an empty linked list is passed
   if(head == NULL){
   
     if(k==1){
        return new Node(val, head);
     }
     else{
       cout<<"Invalid Operation"<<endl;
       return NULL;
     }
   
   }
   
   //when element tobe added is at head
   if(k==1){
    return new Node(val,head);
   }
   
   Node* temp = head;
   int count=0;
   
   while(temp!=NULL){
     count++;
     // we are at the position just pervious of the position tobe added
     if(count==k-1){
        Node* newbie = new Node(val,temp->next);
        temp->next = newbie;
        break;
     }
     temp=temp->next;
   }

 return head;

}




//function adds the data given , before an specific value in LL
Node* insert_data_before_val(Node* head,int data,int val){
   
   // when an empty linked list is passed
   if(head == NULL){
      return NULL;      //makes no sense
   }
   
   //when element tobe added is at head
   if(head->data==val){
    return new Node(data,head);
   }
   
   //temp here will play the roll of prev
   Node* temp = head;
   
   // i dont need to check the last element
   while(temp->next!=NULL){
   
     // we are at the position just pervious of the position tobe added
     if(temp->next->data==val){         //data of the node to which the temp node is pointing
        Node* newbie = new Node(data,temp->next); //next of the newbie is 'the next of temp' which would be the element after newbie
        temp->next = newbie;  //next of the temp will point to the newbie
        break;
     }
     temp=temp->next;
   }

 return head;

}











int main()
{
    vector<int> arr={2,5,7,9};
    // this forms a LL of size 4 having elements as the above array
    Node* head = Converter(arr);
    head = insert_data_before_val(head,10,9);
    print(head);
    
    return 0;
}



// only delete when there is dynamic memory allocations...
// temp becomes NULL => transverse whole Ll
// temp->next becomes NULL => transverse till 2nd last element in the Ll