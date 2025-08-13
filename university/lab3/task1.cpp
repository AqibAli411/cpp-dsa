#include <iostream>
using namespace std;

// Function Prototype
//Area function , prototype
void Area();

int main()
{
    // Call to function
    Area(); 
}

// Function Definition moved after main
void Area(){        	
    float area, radius; 
    cout << "Enter the radius : "; 
    cin >> radius;
    area = 3.14 * radius * radius;
    cout << "Area of Circle = " << area;
}

