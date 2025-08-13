#include <iostream>
using namespace std;

//This function reverses given string
void reverse(string& str){
    int i = 0;
    int j = str.length()-1;
    while(i<=j){
        char temp = str[i];
        str[i] =  str[j];
        str[j] = temp;
        j--;
        i++;
    }
}


string hexa_convertions(int num){
    //convert the num , for ex : 5386 => 150A , divide by 16 push the remainder to the ans string
    string val;
    while(num>0){
        int digit = num%16;
        if(digit>=10){
            switch (digit){
                case 10:
                    val.push_back('A');
                    break;
                case 11:
                    val.push_back('B');
                    break;
                case 12:
                    val.push_back('C');
                    break;
                case 13:
                    val.push_back('D');
                    break;
                case 14:
                    val.push_back('E');
                    break;
                case 15:
                    val.push_back('F');
                    break;

                default:
                    break;
            }
        }
        else{
            val.append(to_string(digit));
        }
        num/=16;
    }
    reverse(val);
    
    return val;
}



int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;

    cout<<hexa_convertions(n);
  return 0;
}