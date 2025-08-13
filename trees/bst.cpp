#include <bits/stdc++.h>
using namespace std;

class Node{

    public:
    int data;
    Node* left;
    Node* right;
    //taking height as a property of the Node.... 
    int height;

    Node(int data){
        this->data = data;
        height = 0;
        left = NULL;
        right = NULL;
    }

};

//implement binary search tree 
// a binary tree in which we arrange the elements in a specific order depending on their values...
// we always start from the root and check if the value is less than node->data then put it on left otherwise on right

class BST{
    public:
    Node* root;

    //initialize a constructor to give root a null pointer value...
    BST(){
        root = NULL;
    }

    bool isEmpty(){
        return root == NULL;
    }

    //these functions are usefull when the data like heights etc are private in the class
    int height(Node* node){
        if(node == NULL){
            //-1 means height of the tree is 0
            return -1;
        }
        return node->height;
    }

    void insert(int value){
        root = insert(root,value);
    }

    //time complexity for this insertion is O(log(n))
    Node* insert(Node* node , int value){
        if(node == NULL){
            return new Node(value);
        }

        if(value<node->data){
            node->left = insert(node->left,value);
        }

        if(value>node->data){
            node->right = insert(node->right,value);
        }
        //as a leaf is inserted so we need to change the height of each node in the tree
        int leftHeight = (node->left) ? node->left->height : -1;
        int rightHeight = (node->right) ? node->right->height : -1;
        node->height = max(leftHeight, rightHeight) + 1;

        //at the end returning this won't impact the configuration of the tree since the same value previosly attached is being returned
        return node;
    }

    void array2tree(vector<int> arr){
        for(int i=0;i<arr.size();i++){
            insert(arr[i]);
        }
    }

    void sortedArraytoTree(vector<int> arr){
        sortedArraytoTree(arr,0,arr.size());
    }

    void sortedArraytoTree(vector<int> arr, int start , int end){
        if(start>=end) return;
        //[4,5,7,9,11]
        int mid = (start + end)/2;

        insert(arr[mid]);

        sortedArraytoTree(arr,start,mid);
        sortedArraytoTree(arr,mid+1,end);   
    }

    bool balanced(){
        return balanced(root);
    }

    bool balanced(Node* node){
        if(node == NULL){
            return true;
        }
        //must check if node - > left exist or not before getting its left or right
        int leftHeight = (node->left) ? node->left->height : -1;
        int rightHeight = (node->right) ? node->right->height : -1;
        return abs(leftHeight - rightHeight) <=1 && balanced(node->left) && balanced(node->right);
    }

    void display(){
        display(root,"Root Node is : ");
    }

    void display(Node* node,string details){
        if(node==NULL) return;

        cout<<details<<node->data<<endl;

        display(node->left,"Left child Node of " + to_string(node->data) + " is: ");

        display(node->right,"right child Node of " + to_string(node->data) + " is: ");
    }


    //this is usefull for sovling mathmatical equations or making a copy of the tree
    void preOrderTraversal(){
        preOrderTraversal(root);
    }

    void preOrderTraversal(Node* node){
        if(node == NULL) return;

        cout<<node->data<<" ";
        preOrderTraversal(node->left);
        preOrderTraversal(node->right);
    }



    //pretty usefull for getting the elements of the bst in sorted manner
    void inOrderTraversal(){
        inOrderTraversal(root);
    }

    void inOrderTraversal(Node* node){
        if(node == NULL) return;
        

        inOrderTraversal(node->left);
        cout<<node->data<<" ";
        inOrderTraversal(node->right);
    }


    //this is usefull for removing the tree or doing somework from the bottom of the tree
    void postOrderTraversal(){
        postOrderTraversal(root);
    }

    void postOrderTraversal(Node* node){
        if(node == NULL) return;

        postOrderTraversal(node->left);
        postOrderTraversal(node->right);
        cout<<node->data<<" ";
    }


};



int main(){
    vector<int> arr{15,10,20,5,11,21,17};
    BST tree1;
    tree1.array2tree(arr);
    tree1.postOrderTraversal();

  return 0;
}