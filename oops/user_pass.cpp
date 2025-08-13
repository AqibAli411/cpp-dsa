#include <iostream>
#include <string>
using namespace std;    

class User {
int id;
string pass;

public:
string username;

User(int id){
this->id=id;
}

//setter
void setpass(string pass){
    this->pass = pass;
}

//getter
string getpass(){
    return pass;
}

int getid(){
    return id;
}


};



int main(){
User u1(11001);
cout<<"enter your username ";
cin>>u1.username;

string pass;
cout<<"enter your pass ";
cin>>pass;
u1.setpass(pass);

cout<<"your username is "<<u1.username<<endl;
cout<<"your pass is "<<u1.getpass()<<endl;
cout<<"your id is "<<u1.getid();

  return 0;
}