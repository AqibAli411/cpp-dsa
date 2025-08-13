#include <iostream>
using namespace std;

int main() {
int num;
for(num = 1;num<=5;num++){ //for(inital;condition;update){  }

    cout<<num<<" "; //printing "num" each time loop runs

}
cout<<endl; //ending line so that last printing does not lie on same line
cout<<"last value of variable = "<<num; 
//printing last value for which the loop was closed ie value out of condition
    return 0;
}

// variable defined inside loop is called counter variable or loop variable
//process of applying loops is called iterate
//single run of loop is called iteration
