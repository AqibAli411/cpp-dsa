#include <iostream>
#include <math.h>
using namespace std;
    

//defining the pi as a constant
const double pi = 3.1415926535897;

int main(){

    //taking no of sides as input
    cout<<"Input number of sides: ";
    int sides;
    cin>>sides;

    //taking length of each side as a input
    cout<<"Input the length of a side: ";
    double length;
    cin>>length;
        
    //calculating apothem for further calculation of the area
    double apothem = length/(2*tan(pi/sides));
        
    //calculating the area
    double area = 0.5 * apothem * (length*sides);

    //display the area
    cout<<"The area of the polygon is : "<<area;



    return 0;
}