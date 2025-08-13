#include <iostream>
using namespace std;

int main(){
    float weight_in_llb;
    cout<<"Enter the weight in llb : ";
    cin>>weight_in_llb;

    float height_in_inch;
    cout<<"Enter the height in inches : ";
    cin>>height_in_inch;

    float bmi = (weight_in_llb*703)/(height_in_inch*height_in_inch);
    cout<<"The body mass index (BMI) is : "<<bmi<<endl;

    if(bmi<18.5){
        cout<<"BMI is underweight\n";
    }
    else if(bmi<24.9){
        cout<<"BMI is normal\n";
    }
    else if(bmi<29.9){
        cout<<"BMI is overweight\n";
    }
    else{
        cout<<"BMI is Obese\n";
    }

    cout<<"\nBMI VALUES :\n";
    cout<<"\nUnderweight : less than 18.5 ";
    cout<<"\nNormal : between 18.5 and 29.4 ";
    cout<<"\nOverweight : between 25 and 29.9";
    cout<<"\nObese : 30 or greater";

  return 0;
}