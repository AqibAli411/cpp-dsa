#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

//special class for the problem
class Node {

public :

int data;
Node* next;
Node* child;

Node(int data){
 this->data = data;
 this->next = nullptr;
 this->child = nullptr;
}

Node(int data,Node* next,Node* child){
 this->data = data;
 this->next = next;
 this->child = child;
}


};


Node* flatten_ll(Node* head){
   
   vector<int> arr;
   Node* temp = head;
   Node* t = temp->child;

   while(temp){
      arr.push_back(temp->data);

      while(t){
        arr.push_back(t->data);
        t=t->child;
      }

      temp = temp->next;
      t = temp;
   }
   
   sort(arr.begin(),arr.end());
   
   Node* dummy = new Node(-1);
   temp = dummy;
   
   // we have to return the vertical LL
   for(int i=0;i<arr.size();i++){
      Node* newbie = new Node(arr[i]);
      temp->child = newbie;
      temp = newbie;
   }
  return dummy->child;
}

// better approch

Node* mergeLists(Node* list1 , Node* list2){
    Node* dummy = new Node(-1);
    Node* temp = dummy;

    while(list1 && list2){
        if(list1->data <= list2->data){
           temp->child = list1;
           temp=list1;
           list1=list1->child;
        }
        else{
            temp->child = list2;
            temp = list2;
            list2=list2->child;
        }
    }

    if(list1) temp->child = list1;
    if(list2) temp->child = list2;

    return dummy->child;

}

Node* FlattenLists(Node* head){
  if(head->next->next == NULL) return head->next;

  Node* JustPrevList = FlattenLists(head->next);
   return mergeLists(JustPrevList,head);

}

Node* mergeKlists(vector<Node*> lists){
   
   
   for(int i=0;i<lists.size();i++){
      
   }
}


int main(){


return 0;
}