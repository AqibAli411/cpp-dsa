#include <iostream>
using namespace std;


const float pi = 3.14159;

int main(){
    float radius;
    cout<<"Enter the radius of the circle : ";
    cin>>radius;

    float diameter = radius * 2;
    printf("\nThe diameter of the circle is : %f",diameter);

    float circumference = 2*pi*radius;
    printf("\nThe circumference of the circle is %f",circumference);

    float area = pi*radius*radius;
    printf("\nThe area of the circle : %f",area);

  return 0;
}