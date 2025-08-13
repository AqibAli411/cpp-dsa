#include <bits/stdc++.h>
using namespace std;

int main(){

    double endPoint1x = 200;
    double endPoint1y = 0;

    double endPoint2x = 0;
    double endPoint2y = 100;

    double xPoint;
    cout<<"Enter the x co-ordinate of the point : ";
    cin>>xPoint;

    double yPoint;
    cout<<"Enter the y co-ordinate of the point : ";
    cin>>yPoint;

    bool isValid = false;

    if(xPoint<endPoint1x && yPoint<endPoint2y){
        double y = (100-xPoint/2);
        if(yPoint<=y){
            isValid = true;
        }
    }
    
    if(isValid){
        cout<<"it is valid";
    }
    else{
        cout<<"it is not valid";
    }

    return 0;
}