#include <iostream>
using namespace std;

//a function to calculate minimum amount of quantities sold to reach desired profit
int calcualte_profit(int desired_profit){
   //declaring the variable tobe returned
   int min_quantity = 0;

   //checking the condition if , profit is less than 1000$
   if(desired_profit<=1000){
      min_quantity = desired_profit;
   }
   //conditon for if desired profit is more than 1000 but less than 5000
   else if(desired_profit <= 9000){
      min_quantity = 1000+(desired_profit-1000)/2;
   }
   //conditon for if desired profit is beyond 5000
   else{
      min_quantity = 5000+(desired_profit-9000)/5;
   }
   
   //returning final quantity
   return min_quantity;
}


int main(){
   
   cout<<"DESIRED_PROFIT ($)\nProfit in ($)\tMinimum Quantity\n";
   for(int i=50000;i<=1000000;i+=50000){
      cout<<i<<"\t\t"<<calcualte_profit(i)<<"\n";
   }

  return 0;
}