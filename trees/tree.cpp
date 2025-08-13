#include <bits/stdc++.h>
using namespace std;

//implementing tree using linked representaions in C++
class Node{

    public:

    int data;
    Node* right;
    Node* left;

    Node(){
        data = 0;
        right = nullptr;
        left = nullptr;
    }

    Node(int data){
        this->data = data;
        right = nullptr;
        left = nullptr;
    }

};

class Tree{
    Node* root;
    
    public:

    void insert(){
        int value;
        cout<<"Enter the root of the tree : ";
        cin>>value;
        root = new Node(value);
        //calling the funciton which will create the nodes
        insert(root);
    }

    void insert(Node* node){
        char left;
        cout<<" Do you want to enter the left of "<<node->data<<" : ";
        cin>>left;

        if(left=='y' || left =='Y'){
            int leftvalue;
            cout<<"Enter the value of the left of "<<node->data<<" : ";
            cin>>leftvalue;
            //connecting the root with left  of the nodes...
            node->left = new Node(leftvalue);
            insert(node->left);
        }

        char right;
        cout<<"Do you want to enter the right of "<<node->data<<" : ";
        cin>>right;

        if(right=='y' || right=='Y'){
            int rightvalue;
            cout<<"Enter the value of the right of "<<node->data<<" : ";
            cin>>rightvalue;
            //connecting the root with right of the nodes...
            node->right = new Node(rightvalue);
            insert(node->right);
        }
    }

    void display(){
        string space = "";
        preetydisplay(root,0);
    }

    void display(Node* node,string space){
        //base case
        if(node == NULL){
            return;
        }

        cout<<space<<node->data<<endl;
        display(node->left,space + "\t");
        display(node->right,space + "\t");
    }

    //the function is used to print the tree in a good manner...
    void preetydisplay(Node* node , int level){
        if(node == NULL) return;
        //reach at the most right   
        preetydisplay(node->right,level+1);
        if(level!=0){
            for(int i=1;i<level;i++){
                cout<<"|\t";
            }
            cout<<"|------>"<<node->data<<endl;
        }
        else{
            cout<<node->data<<"\n";
        }
        //get the left of the right most
        preetydisplay(node->left,level+1);
    }   

};


int main(){
    Tree BinaryTree;
    BinaryTree.insert();
    BinaryTree.display();

  return 0;
}
