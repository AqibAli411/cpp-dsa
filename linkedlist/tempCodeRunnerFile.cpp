//Most optimal solution
// Node* Intersection_optimized(Node* head1,Node* head2){

//  Node* temp1 = head1;
//  Node* temp2 = head2;

//  while(temp1!=temp2){

//   temp1 = (temp1) ? temp1->next : head2;
//   temp2 = (temp2) ? temp2->next : head1;

//  }

//  return temp1; 

// }

// //to check if the LL has loop 
// bool hasCycle(Node *head) {
  
//   Node* temp = head;
//   map<Node* , int> mpp;
   
//   while(temp){

//    if(mpp.find(temp)!=mpp.end()){
//      return true;
//    }
       
//    mpp[temp] = 1;
//    temp=temp->next;
       
//   }
       
//  return false;
// }



// bool hasCycle_opti(Node* head, Node* slow = NULL,Node* fast = NULL){
//   Node* fast= head;
//   Node* slow= head;
//   while(fast!=NULL && fast->next !=NULL){
//     fast = fast->next->next;
//     slow = slow->next;

//     if(fast == slow) return true;

//   }
//   return false;
// }


// Node* RemoveNodesLC(Node* head){
//   stack<Node*> st;
//   Node* temp = head;

//   while(temp){
//     while(!st.empty() && st.top()->data < temp->data){
//       st.pop();
//     }

//     st.push(temp);
//     temp=temp->next;
//   }


//   Node* nxt = nullptr;
//   while(!st.empty()){
//     temp = st.top();
//     st.pop();
//     temp->next = nxt;
//     nxt = temp;
//   }
//   return temp;
// }


// Node* removeNodesLC_consized(Node* head) {
//   if (head == nullptr)  return nullptr;

//   head->next = removeNodesLC_consized(head->next);

//   return (head->next == nullptr || head->data >= head->next->data)? head : head->next;
// }


// Node* removeNodesLC_optimal(Node* head){
//   head = Reversell(head);

//   Node* curr = head;
//   int max_curr = curr->data;
//   while(curr->next){
//     if(curr->next->data > max_curr){
//       max_curr = curr->next->data;
//       curr = curr->next;
//     }
//     else{
//       curr->next = curr->next->next;
//     }
//   }
//   return Reversell(head);
// }



// //delete occurances of a key in a DLL 

// Node* deleteOccurancesInDLL(Node* head,int key){
  
//   Node* curr = head;

//   while(curr){
//     if(curr->data == key){
//       if(curr == head){
//         head = head->next;
//       }
//       Node* currPrev = curr->back;
//       Node* currFront = curr->next;
//       if(currPrev) currPrev->next = currFront;
//       if(currFront) currFront->back = currPrev;
      
//       delete curr;
//       curr = currFront;
//     }
//     else{
//     curr = curr->next;
//     }
//   }

//  return head;

// }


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


// Node* reverseKGroup(Node* head, int k) {
//   Node* temp = head;
//   Node* prev = NULL;
        
//   while(temp){
//     Node* kthNode = ReachAt(temp,k);
//     if(kthNode == NULL){
//       if(prev) prev->next = temp;
//       break;
//     }
            
//     Node* nxt = kthNode->next;
//     kthNode->next = nullptr;
            
//     Node* newHead = Reversell(temp);
            
//     if(temp == head){
//       head = newHead;
//     }
//     else{
//       prev->next = newHead;
//     }
//     prev = temp;
//     temp = nxt;
            
//   }

//   return head;
// }
