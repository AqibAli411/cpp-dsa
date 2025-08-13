#include <cstddef>
#include <iostream>
#include <stack>
#include<vector>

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

int LengthOfll(Node* head){
  int count=0;
  Node* temp = head;
  while(temp){
    count++;
    temp=temp->next;
  }
  return count;
}


void Print(Node* head){
  Node* temp=head;
  while(temp!=nullptr){
    cout<<temp->data<<"--->";
    temp=temp->next;
  }
  cout<<"NULL";
}



Node* Array2DLL(vector<int> arr){
  Node* head = new Node(arr[0]);
  Node* temp=head;
  for(int i=1;i<arr.size();i++){
    Node* newbie = new Node(arr[i],nullptr,temp);
    temp->next = newbie;
    temp=newbie;
  }
  
  return head;
  
}



Node* DeleteHead(Node* head){
  Node* temp=head;
  head=head->next;
  
  head->back=nullptr;
  temp->next=nullptr;
  
  delete temp;
  return head;
  
}

Node* DeleteHeadConsi(Node* head){
    head=head->next;
    head->back->next=nullptr;
    head->back=nullptr;
    return head;
}


Node* DeleteTail(Node* head){
  if(head==NULL || head->next==NULL) return NULL;
  Node* tail = head;
  while(tail->next!=nullptr){
    tail=tail->next;
  }
  // tail is the last element of the DLL
  Node* newtail = tail->back;
  newtail->next = nullptr;
  tail->back= nullptr;
  delete tail;
  
  return head;
}



Node* DeleteKth(Node* head,int k){
  
  if(k==1){
    head=head->next;
    head->back->next=nullptr;
    head->back=nullptr;
    return head;
  }
  
  Node* temp = head;
  int count=0;
  
  while(temp->next!=nullptr){
    count++;
    if(count==k-1 && temp->next->next!=nullptr){
      //you are just before the element tobe deleted:-
      Node* target = temp->next;
      
      temp->next = temp->next->next;
      temp->next->back = temp;
      
      target->next=nullptr;
      target->back=nullptr;
      
      delete target;
      break;
    }
    temp=temp->next;
  }
  
  // handling the edge case : if element tobe deleted is tail
  if(temp->next == nullptr){
    temp=temp->back;
    temp->next->back=nullptr;
    temp->next=nullptr;
  }
  
  return head;
}


Node* DeleteKthClean(Node* head,int k){
  
  Node* temp= head;
  int count=0;
  
  while(temp!=nullptr){
    count++;
    if(count==k) break;
    temp=temp->next;
  }
  
  //when this loop break, it will give temp==target
  
  Node* prev = temp->back;
  Node* front = temp->next;
  
  //handleling all the edge cases
  if(front==NULL && prev == NULL){
    // refering to empty LL
    return NULL;
  }
  else if(prev==NULL){
    return DeleteHead(head);
  }
  else if(front==NULL){
    return DeleteTail(head);
  }
  
  prev->next = front;
  front->back = prev;
  
  temp->next = nullptr;
  temp->back = nullptr;
  delete temp;
  
  return head;
  
}


// a function that deletes Node
void DeleteNode(Node* node){
  
  Node* front = node->next;
  Node* prev = node->back;
  
  if(front==NULL && prev ==NULL){
    cout<<"the node doesn't exist ";
    return;
  }
  else if(front == NULL){
    DeleteTail(node);
    return;
  }
  
    
  prev->next = front;
  front->back = prev;
  
  node->next = nullptr;
  node->back = nullptr;
  delete node;
  
  return;
  
}


Node* Insert_before_head(Node* head,int val){
  
  Node* Newbie = new Node(val,head,nullptr);
  head->back=Newbie;
  
  return Newbie;
}



Node* Insert_after_head(Node* head,int val){
  
  Node* Newbie = new Node(val,head->next,head);
  head->next->back=Newbie;
  head->next=Newbie;
  
  return head;
}


Node* Insert_before_tail(Node* head,int val){
  
  Node* temp = head;
  while(temp->next!=nullptr){
    temp=temp->next;
  }
  
  Node* newbie = new Node(val,temp,temp->back);
  //temp is now the tail
  
  temp->back->next = newbie;
  temp->back = newbie;
  
  return head;
}


Node* Insert_after_tail(Node* head,int val){
  
    Node* temp = head;
  while(temp->next!=nullptr){
    temp=temp->next;
  }
  
  Node* newbie = new Node(val,nullptr,temp);
  temp->next=newbie;
  
  return head;
}



Node* insert_kth_pos(Node* head,int k, int val){
  Node* temp = head;
  int count=0;
  
  while(temp->next!=nullptr){
    count++;
    if(count==k) break;
    temp=temp->next;
  }
  
  Node* front = temp->next;
  Node* prev = temp->back;
  
  if(front==nullptr){
    return Insert_before_tail(head,val);
  }
  else if(prev==nullptr){
    return Insert_before_head(head, val);
  }
  
  Node* newbie = new Node(val,temp,prev);
  prev->next = newbie;
  temp->back = newbie;
  
  return head;
}

void insert_node(Node* node){
  
}



//O(n) => timecompleixity
Node* ReverseDLL(Node* head){
  stack<int> st;
  
  Node* temp = head;
  
  while(temp!=nullptr){
    st.push(temp->data);
    temp=temp->next;
  }
  
  temp=head;
  
  while(temp!=nullptr){
    temp->data = st.top();
    st.pop();
    temp=temp->next;
  }
  
  return head;
  
}


Node* reverseDLLopti(Node* head){
  
  //edge cases when empty or null DLL is there
  if(head == NULL || head->next==NULL) return head;
  
  Node* current = head;
  
  //declaring last outside because it would be used as a refrence for head
  Node* last = nullptr;
  
  while(current!=nullptr){
    //saving currents back into last , so that it can be further used for currents next
    last = current->back;
    current->back=current->next;
    current->next=last;
    
    //moving current to next node , since next is back now
    current=current->back;
  }
  
  //move head to the next of last , role of back is same as next in the case of reversal
  head = last->back;
  return head;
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





Node* ReverseLLTernary(Node* head , Node* prev=NULL){
  
  return head ? ReverseLLTernary(head->next,(head->next=prev,head)) : prev;
}


Node* reverse_recursion(Node* head){
  //base case
  if(head == NULL || head->next == NULL) return head;

  Node* newHead = reverse_recursion(head->next);
  Node* front = head->next;
  front->next = head;
  head->next = nullptr;
  return newHead;
}






Node* ReachAt(Node* head,int k){
  int count=0;
  Node* temp=head;
  
  while(temp){
    count++;
    if(count==k) break;
    temp=temp->next;
  }
  
  return temp;
}




//LEETCODE medium
Node* reverseBetween(Node* head, int left, int right){
  if(left==1 && right == LengthOfll(head)){
    return Reversell(head);
  }
  
  stack<int> st;
  
  Node* curr1 = ReachAt(head,left);
  Node* curr2 = ReachAt(head,right);
  
  Node* temp = curr1;
  
  while(temp!=curr2){
    st.push(temp->data);
    temp=temp->next;
  }
  if(temp==curr2) st.push(temp->data);
  
  temp=curr1;
  while(temp!=curr2){
    temp->data = st.top();
    st.pop();
    temp=temp->next;
  }
  
  if(temp==curr2) {
    temp->data = st.top();
    st.pop();
  }
  
  return head;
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


int NumberReverse(int n,int result=0){
  return n>0 ? NumberReverse(n/10,(result*10+n%10)) : result;
}

int LLintoReverseNumber(Node* head,int res=0){
  return head ? LLintoReverseNumber(head->next,res*10+head->data):NumberReverse(res);
}


Node* sumLL(Node* l1 , Node* l2){
  int total = LLintoReverseNumber(l1)+LLintoReverseNumber(l2);
  
  Node* head = new Node(total%10,nullptr);
  Node* temp = head;
  total/=10;
  while(total>0){
    Node* newbie = new Node(total%10,nullptr);
    temp->next = newbie;
    temp=newbie;
    
    total/=10;
  }
  return head;
}



Node* SumllOpti(Node* list1,Node* list2){
  Node* l1 = list1;
  Node* l2 = list2;
  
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
  return dummy->next;
}


Node* OddEvenList(Node* head){
  Node* temp=head;
  vector<int> arr={};
  
  // this condition is written such that tem->next->next exists..
  while(temp!=nullptr && temp->next!=NULL){
    arr.push_back(temp->data);
    temp=temp->next->next;
  }
  if(temp) arr.push_back(temp->data);
  
  temp=head->next;
  while(temp!=nullptr && temp->next!=NULL){
    arr.push_back(temp->data); 
    temp=temp->next->next;
  }
  if(temp) arr.push_back(temp->data);
  
  temp=head;
  for(int i=0;temp!=nullptr;i++){
    temp->data = arr[i];
    temp=temp->next;
  }
  
  return head;
}




Node* OddEvenOpti(Node* head){
  
  Node* Even = head->next;
  Node* EvenHead = head->next;
  Node* Odd = head;
  
  while(Odd->next !=nullptr && Even->next !=nullptr){
    Odd->next = Odd->next->next;
    Even->next = Even->next->next;
    
    Odd=Odd->next;
    Even=Even->next;
  }
  Odd->next = EvenHead;
  return head;
}





Node* sorting012(Node* head){
  
  Node* temp=head;
  int count0 = 0;
  int count1 = 0;
  int count2 = 0;
  
  while(temp!=nullptr){
    if(temp->data == 0){
      count0++;
    }
    else if(temp->data == 1){
      count1++;
    }
    else if(temp->data == 2){
      count2++;
    }
    temp=temp->next;
  }
  
  temp=head;
  while(temp!=NULL){
    if(count0){
      temp->data = 0;
      count0--;
    }
    else if(count1){
      temp->data = 1;
      count1--;
    }
    else if(count2){
      temp->data = 2;
      count2--;
    }
    temp=temp->next;
  }
  
  return head;
}


Node* sorting012Opti(Node* head){
  Node* zeroHead = new Node(-1,nullptr);
  Node* oneHead = new Node(-1,nullptr);
  Node* twoHead = new Node(-1,nullptr);
  Node* temp = head;
  Node* zero = zeroHead;
  Node* one = oneHead;
  Node* two = twoHead;
 
  while(temp!=NULL){
    if(temp->data == 0){
      zero->next = temp;
      zero = temp;
    }
    else if(temp->data == 1){
      one->next = temp;
      one = temp;
    }
    else {
      two->next = temp;
      two = temp;
    }
    temp = temp->next;
  }

  zero-> next = (oneHead->next)? oneHead->next : twoHead->next;
  one->next = twoHead->next;
  two->next = nullptr;
  
  Node* newhead = zeroHead->next;

  delete zeroHead;
  delete oneHead;
  delete twoHead;

  return newhead;
}


Node* KthNodeDeleteFromEnd(Node* head , int k){
  
  k = LengthOfll(head)-k+1;

  Node* temp= head;
  int count=0;
  
  while(temp!=nullptr){
    count++;
    if(count==k) break;
    temp=temp->next;
  }
  
  //when this loop break, it will give temp==target
  
  Node* prev = temp->back;
  Node* front = temp->next;
  
  //handleling all the edge cases
  if(front==NULL && prev == NULL){
    // refering to empty LL
    return NULL;
  }
  else if(prev==NULL){
    return DeleteHead(head);
  }
  else if(front==NULL){
    return DeleteTail(head);
  }
  
  prev->next = front;
  front->back = prev;
  
  temp->next = nullptr;
  temp->back = nullptr;
  delete temp;
  
  return head;
  
}

// fast-slow approch
Node* removeKthFastSlow(Node* head,int k){
  Node* fast = head;
  Node* slow = head;

  for(int i=0;i<k;i++){
    fast=fast->next;
  }

  while (fast->next){
    slow = slow->next;
    fast = fast->next;
  }
  //slow is now pointing to just prev of the current
  Node* deleteNode = slow->next;
  slow->next = slow->next->next;
  delete deleteNode;
  return head;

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












int main() {
  vector<int> arr1={0,1,2,1,0};
  vector<int> arr2={5,6,4};
  
  Node* head1 = Array2DLL(arr1);
  Node* head2 = Array2DLL(arr2);
  cout<<checkPalindrome(head1);
  // Print(head1);
  
  
	return 0;
}
