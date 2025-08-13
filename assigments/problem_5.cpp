#include <iostream>
using namespace std;

int main(){
    //assuming a , b and c be three sides of the triangle
    int a , b , c;
    cout<<"Enter the sides of the triangle ";
    //taking the input of sides
    cin>>a>>b>>c;
    
    //using basic theorem of the triangle that in any triangle sum of any two sides is always more than third
    if(a <= 0 || b<=0 || c<=0){
        cout<<"triangel cannot be formed";
    }       
    else if(c < a+b && a < c+b && b < c+a){
        //if all sides are equal then it is equilateral triangle
        if(a==b && b==c) {
            cout<<"it is an equilateral triangle";
        }
        //if any of the two sides are equal then it is isosceles triangle
        else if(a==b || b==c || c==a){
            cout<<"it is a isosceles triangle";
        }
        //if none of the sides are equal then it is scalane triangle
        else{
            cout<<"it is a scalene triangle";
        }

        //using Pythagorean theorem for checking if the triangle is right angle triangle
        if(a*a == b*b + c*c || b*b == c*c + a*a || c*c == a*a + b*b){
            cout<<"\nit is a right angle triangle";
        }
        else{
            cout<<"\nit is not a right angle triangle";
        }

    }
    else {
        cout<<"triangel cannot be formed";
    }




  return 0;
}