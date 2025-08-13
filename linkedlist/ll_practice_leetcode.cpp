#include <cstddef>
#include <iostream>
#include <stack>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>

using namespace std;


class Node{
  public:
  int data;
  Node* next;
  Node* back;
  
  Node(int data){
    this->data=data;
    next=nullptr;
    back=nullptr;
  }
  
  Node(int data,Node* next,Node* back){
    this->data = data;
    this->next = next;
    this->back = back;
  }
  
  Node(int data,Node* next){
    this->data = data;
    this->next = next;
  }
  
};


void Print(Node* head){
  Node* temp=head;
  while(temp!=nullptr){
    cout<<temp->data<<"--->";
    temp=temp->next;
  }
  cout<<"NULL";
}



Node* Array2DLL(vector<int> arr){
  if(arr.empty()) return NULL;
  Node* head = new Node(arr[0]);
  Node* temp=head;
  for(int i=1;i<arr.size();i++){
    Node* newbie = new Node(arr[i],nullptr,temp);
    temp->next = newbie;
    temp=newbie;
  }
  
  return head;
  
}

int LengthOfll(Node* head){
  int count=0;
  Node* temp = head;
  while(temp){
    count++;
    temp=temp->next;
  }
  return count;
}

Node* Reversell(Node* head){
  Node* curr = head;
  Node* prev = NULL;
  Node* front = NULL;
  
  while(curr){
    front = curr->next;
    curr->next = prev;
    prev = curr;
    curr=front;
  }
  return prev;
}


Node* reverseLeftRight(Node* head,int left,int right){
  
  Node* dummy = new Node(0,head);
  
  Node* curr = head;
  Node* leftprev = dummy;
  
  //runs till left
  for(int i=0;i<left-1;i++){
    leftprev=curr;
    curr=curr->next;
  }
  
  //we have reached the left
  //curr is pointing to left and prev position just before
  
  Node* prev = NULL;
  for(int i=0;i<right-left+1;i++){
    //save the curr next
    Node* right = curr->next;
    curr->next = prev;
    prev = curr;
    curr = right;
  }
  
  //fixing the pointers...
  leftprev->next->next = curr;
  leftprev->next = prev;
  
  return dummy->next;
  
}



bool checkPalindrome(Node* head){
  stack<int> st;

  Node* temp = head;
  //fill the stack
  while(temp){
    st.push(temp->data);
    temp = temp->next;
  }
  
  temp = head;
  //check and empty the stack
  while(temp){
    if(temp->data != st.top()) return false;
    st.pop();
    temp = temp->next;
  }
  return true;

}

Node* ReachAt(Node* head,int k){

  Node* temp=head;
    
  while(temp){
    k--;
    if(k==0) break;
    temp=temp->next;
  }
    
  return temp;
}

Node* getMiddle(Node* head){
  return  ReachAt(head,LengthOfll(head)/2 + 1);
}


Node* SumllOpti(Node* list1,Node* list2){
  Node* l1 = Reversell(list1);
  Node* l2 = Reversell(list2);
  
  Node* dummy = new Node(-1,nullptr);
  Node* curr=dummy;
  int carry = 0;
  
  while(l1!=nullptr || l2!=nullptr){
    int sum=carry;
    
    if(l1) sum=sum+l1->data;
    if(l2) sum=sum+l2->data;
    
    Node* newbie = new Node(sum%10,NULL);
    
    curr->next= newbie;
    curr=curr->next;
    
    carry=sum/10;
    
    if(l1) l1=l1->next;
    if(l2) l2=l2->next;
    
  }
  
  if(carry){
    Node* newbie = new Node(carry,NULL);
    curr->next = newbie;
  }
  return Reversell(dummy->next);
}




//Intersection point of Y ll:-
//using a space of O(N)
Node* IntersectPoint(Node* head1,Node*head2){
  // need an integer to mark the visit..
  map<Node* , int > mpp;
  Node* temp1 = head1;
  while(temp1){
    mpp[temp1]=1;
    temp1=temp1->next;
  }
  Node* temp2 = head2;
  while(temp2){
    //find function output is an itreator pointing to the key in map , if key not found it points to end
    if(mpp.find(temp2)!=mpp.end()){
      return temp2;
    }
    temp2 = temp2->next;
  }
  
 return NULL;
}


//more better approch
Node* intersectionofLL(Node* head1 , Node* head2){
  int d = LengthOfll(head1)-LengthOfll(head2);
  Node* temp1 = head1;
  Node* temp2 = head2;

  while(d){
    d--;
    temp2=temp2->next;
  }

  //now both at equal level

  while(temp1!=NULL || temp2!=NULL){
    if(temp1==temp2) return temp1;
    temp1=temp1->next;
    temp2=temp2->next;
  }
 
 return NULL;
}

//Most optimal solution
Node* Intersection_optimized(Node* head1,Node* head2){

 Node* temp1 = head1;
 Node* temp2 = head2;

 while(temp1!=temp2){

  temp1 = (temp1) ? temp1->next : head2;
  temp2 = (temp2) ? temp2->next : head1;

 }

 return temp1; 

}

//to check if the LL has loop 
bool hasCycle(Node *head) {
  
  Node* temp = head;
  map<Node* , int> mpp;
   
  while(temp){

   if(mpp.find(temp)!=mpp.end()){
     return true;
   }
       
   mpp[temp] = 1;
   temp=temp->next;
       
  }
       
 return false;
}



bool hasCycle_opti(Node* head){
  Node* fast= head;
  Node* slow= head;
  while(fast!=NULL && fast->next !=NULL){
    fast = fast->next->next;
    slow = slow->next;

    if(fast == slow) return true;

  }
  return false;
}


Node* RemoveNodesLC(Node* head){
  stack<Node*> st;
  Node* temp = head;

  while(temp){
    while(!st.empty() && st.top()->data < temp->data){
      st.pop();
    }

    st.push(temp);
    temp=temp->next;
  }


  Node* nxt = nullptr;
  while(!st.empty()){
    temp = st.top();
    st.pop();
    temp->next = nxt;
    nxt = temp;
  }
  return temp;
}


Node* removeNodesLC_consized(Node* head) {
  if (head == nullptr)  return nullptr;

  head->next = removeNodesLC_consized(head->next);

  return (head->next == nullptr || head->data >= head->next->data)? head : head->next;
}


Node* removeNodesLC_optimal(Node* head){
  head = Reversell(head);

  Node* curr = head;
  int max_curr = curr->data;
  while(curr->next){
    if(curr->next->data > max_curr){
      max_curr = curr->next->data;
      curr = curr->next;
    }
    else{
      curr->next = curr->next->next;
    }
  }
  return Reversell(head);
}



//delete occurances of a key in a DLL 

Node* deleteOccurancesInDLL(Node* head,int key){
  
  Node* curr = head;

  while(curr){
    if(curr->data == key){
      if(curr == head){
        head = head->next;
      }
      Node* currPrev = curr->back;
      Node* currFront = curr->next;
      if(currPrev) currPrev->next = currFront;
      if(currFront) currFront->back = currPrev;
      
      delete curr;
      curr = currFront;
    }
    else{
    curr = curr->next;
    }
  }

 return head;

}


// //find pairs with given sum
// vector<pair<int, int>> findPairsWithGivenSum(Node *head, int target){
//   Node* temp1 = head;
//   vector<pair<int, int>> ans;

//   while(temp1){
//     Node* temp2 = temp1->next;
//     while(temp2!= NULL && temp2->data + temp1->data <= target){
//       if(temp2->data + temp1->data == target){
//         ans.push_back({temp1->data,temp2->data});
//       }
//       temp2 = temp2->next;
//     }
//     temp1 = temp1->next;
//   }
//  return ans;
// }


// //more optimized approch
// vector<pair<int, int>> findPairsWithGivenSum(Node *head, int target){

//   vector<pair<int, int>> ans;

//   Node* left = head;
//   Node* right = head;
//   while(right->next){
//     right=right->next;
//   }
  
//   while(left->data < right->data){
//     int sum = left->data + right->data;
//     if(sum == target){
//       ans.push_back({left->data,right->data});
//       right = right->back;
//       left = left->next;
//     }
//     else if(sum<target){
//       left = left->next;
//     }
//     else{
//       right = right->back;
//     }
//   }
//  return ans;
// }


Node* reverseKGroup(Node* head, int k) {
  Node* temp = head;
  Node* prev = NULL;
        
  while(temp){
    Node* kthNode = ReachAt(temp,k);
    if(kthNode == NULL){
      if(prev) prev->next = temp;
      break;
    }
            
    Node* nxt = kthNode->next;
    kthNode->next = nullptr;
            
    Node* newHead = Reversell(temp);
            
    if(temp == head){
      head = newHead;
    }
    else{
      prev->next = newHead;
    }
    prev = temp;
    temp = nxt;
            
  }

  return head;
}



Node* ReachAtSecLast(Node* head){
    Node* temp = head;
    while(temp->next->next){
        temp = temp->next;
    }
    return temp;
}



Node* rotateRight(Node* head, int k) {

  if(head==NULL || head->next ==NULL) return head; 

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


Node* rotateLLopti(Node* head,int k){

 Node* tail = head;
 int len=1;

 while(tail->next){
    len++;
    tail = tail->next;
 }
 if(k%len == 0) return head;

 k = len-k%len;
 Node* temp = ReachAt(head,k);
 tail->next = head;
 head = temp->next;
 temp->next = nullptr;

 return head;

}


Node* mergeTwoLists(Node* list1, Node* list2) {
  Node* t1 = list1;
  Node* t2 = list2;
  Node* dummy = new Node(-1);
  Node* temp = dummy;
  
  while(t1 && t2){
    if(t1->data>=t2->data){
      temp->next = t2;
      temp = t2;
      t2 = t2->next;
    }
    else{
      temp->next = t1;
      temp = t1;
      t1 = t1->next;
    }
  }
 if(t1) temp->next = t1;
 if(t2) temp->next = t2;
 return dummy->next;
}

// second middle is ignored...
Node* findTheMid(Node* head){
  Node* slow = head;
  Node* fast = head->next;
  while(fast && fast->next){
    slow = slow->next;
    fast = fast->next->next;
  }
  return slow;
}
 

Node* sortList(Node* head) {
  if(head ==NULL || head->next == NULL) return head;
      
  Node* mid = findTheMid(head);
  Node* newStart = mid->next; 
  mid->next = NULL;
  Node* left = sortList(head);
  Node* right = sortList(newStart);

  return mergeTwoLists(left,right);
      
}





int main() {
  vector<int> arr1={};
  vector<int> arr2={0};
  
  Node* head1 = Array2DLL(arr1);
  Node* head2 = Array2DLL(arr2);
  Node* head = mergeTwoLists(head1,head2);
  Print(head);
  
  
	return 0;
}