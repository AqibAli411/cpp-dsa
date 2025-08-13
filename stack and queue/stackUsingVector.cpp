#include <bits/stdc++.h>
using namespace std;

//the generallizing method used to generalize the datatype of the stack
template<class T>
class Stack{
    private:
    vector<T> arr;
    int topIndx = -1;   

    public:

    void push(T n){
        arr.push_back(n);
        topIndx++;
    }

    void pop(){
        
        if(topIndx == -1){
            cout<<"Error : cannot delete from an empty stack!!"<<endl;
        }
        else{
            arr.erase(arr.begin()+topIndx);
            topIndx--;
        }

    }

    int top(){
        return arr[arr.size()-1];
    }

    bool isEmpty(){
        return arr.size()==0;
    }

};



int main(){
    
    Stack<int> st;

    st.pop();

  return 0;
}