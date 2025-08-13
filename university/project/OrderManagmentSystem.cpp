#include <iostream>
using namespace std;

// Arrays to store the names, prices, and stock of devices
string names[3][10] ={{"IPhone 15 Pro","Samsung S23 ","Infinix Pro","OnePlus 11","Xiaomi 13 Pro",
  "Oppo X6 Pro","Vivo X90 Pro","ASUS ROG 7","Motorola 40","Realme GT 5"},
  {"JBL Flip special 5", "Sony ultra SRS-XB43","Bose SoundLink","Marshall Emberton","Apple AirPods Pro","Sony WF-1000XM4","Samsung Galaxy Buds 2","OnePlus Buds Pro",
  "Bose QuietComfort 45","Sony WH-1000XM5"},
  {"Dell XPS Pro 13", "Apple MacBook Pro", "HP Spectre x360", "Lenovo ThinkPad X1", "Asus ROG Ultra G14",
  "Microsoft Laptop 5", "Acer Swift Prime 3", "Razer Blade 15","LG Gram Edge 16","MSI Prestige 14"}
};

// Arrays to store the prices of devices
int prizes[3][10] = {
    {1000, 1200, 850, 750, 1000, 1099, 1399, 859, 499, 679},  // Mobile prices
    {100, 200, 150, 130, 250, 280, 120, 150, 300, 350},  // Audio prices
    {1200, 2000, 1500, 1700, 1600, 1300, 800, 2200, 1400, 1100}  // Laptop prices
};

// Arrays to store stock quantity of each device
int stock[3][10] = {
    {78, 45, 60, 97, 82, 50, 70, 95, 47, 85},  // Mobile stock
    {67, 53, 88, 42, 93, 75, 63, 41, 85, 48},  // Audio stock
    {50, 58, 72, 99, 61, 43, 96, 68, 47, 84}  // Laptop stock
};

//Function Prototypes 
void GetMobileDevices(float&);
void GetAudioDevices(float&);
void GetLaptopComputerDevices(float&);
void DisplayDiscounts();
float DiscountCalculator(float);
float taxCalculator(float ,float);
void AdminPanel();


int main(){

  cout<<"------------------------------------------------------------\n";
  cout<<"\t**** Welcome To Gadget Galaxy Shop ****\t\n";
  cout<<"------------------------------------------------------------\n";
  //set total cost equal to zero
  float total_cost = 0;
  //total amount of tax to 8%
  int sale_tax = 8;
  //keep asking the user until it exits the menu
  while(true){
    int select;
    //display the menu to the user
    cout << "\nHow may we assist you today?\n";
    cout << "1. Explore our collection and make a purchase\n";
    cout << "2. View discounts and deals\n";
    cout << "3. Generate total bill\n";
    cout << "4. Admin Panel (Add/Update Stock)\n";
    cout << "5. Exit\n";
    cout << "Select any of the above options: ";
    //taking the choice made by the user as an input
    cin >> select;
    //using switch as the conditonal structure for the choices
    switch (select)
    {
      //user wants to purchase some electronics
      case 1:
        //keep asking the user until , No more purchases are tobe made
        while(true){
          int choice;
          cout<<"What would you like to purchase : \n";
          cout<<"1. Mobile Devices\n2. Audio Devices\n3. Computers and Laptops \n4. Back to menu\n";
          cout<<"Select any of the above option : ";
          cin>>choice;
          //using if else as conditional structure for the choice made by user
          if(choice == 1){
            //temporary varible to store the cost made by mobiles purchase
            float mobile_cost = 0;
            cout<<"Select the Mobile Device you want to purchase\n";
            GetMobileDevices(mobile_cost);
            total_cost += mobile_cost;
          }
          else if(choice == 2){
            //temporary varible to store the cost made by audio purchase
            float audio_cost = 0;
            cout<<"Select the Audio Device you want to purchase\n";
            GetAudioDevices(audio_cost);
            total_cost += audio_cost;
          }
          else if(choice == 3){
            //temporary varible to store the cost made by laptop/computer purchase
            float laptop_cost = 0;
            cout<<"Select the Laptop/computer you want to purchase\n";
            GetLaptopComputerDevices(laptop_cost);
            total_cost += laptop_cost;
          }
          //if user wants to exit
          else if(choice == 4){
            break;
          }
          //if non of the four options are entered then the input is incorrect
          else{
            cout<<"Please Enter the correct Input!!"<<endl;
            continue; 
          }
        }
      break;
      // for discounts
      case 2:
        DisplayDiscounts();
      break;
      //for total bill
      case 3:{
        //if total cost is zero it means user has not bought anything
        if(total_cost == 0){
          cout<<"You have purchased nothing !!"<<endl;
        }
        else{
          //calling the discount function for calculating the discount
          float discount = DiscountCalculator(total_cost);
          //substract the discount for total amount
          total_cost -= discount;
          //calculate the tax on this amount
          float tax = taxCalculator(total_cost,sale_tax);
          //display the tax
          cout<<sale_tax<<"% of tax on $"<<total_cost<<" is $"<<tax<<"\n";
          //display the discount
          cout << "Discount applied: $" << discount << "\n";
          //add the tax to the total amount
          total_cost += tax;
          //display the final amount user has to pay
          cout << "Total amount payable: $" << total_cost << "\n";
        }
        break;
      }

      //for accessing the admin panel
      case 4:
        //call adminPanel function
        AdminPanel();
      break;

      //for exit
      case 5:
        cout << "----** Thank you for shopping! Have a nice day! **----\n";
        return 0;
      //incorrect input entered by the user
      default:
        cout<<"Invalid input! Please try again";
      break;
    }
  }
}
//function for calculating on the given amount as per the sale tax
float taxCalculator(float total_cost,float sale_tax){
  float tax = total_cost*(sale_tax/100);
  return tax;
}

//function for calculating the discount of the total cost
float DiscountCalculator(float total_cost){
  float discount = 0;

  if(total_cost<350){
    discount = (total_cost*0.1);
  }
  else if(total_cost<500){
    discount = (total_cost*0.2);
  }
  else if(total_cost<850){
    discount = (total_cost*0.3);
  }
  else {
    discount = (total_cost*0.45);
  }

  return discount;
}

//function for displaying the total discounts available
void DisplayDiscounts(){
  cout << "\nCurrent Discounts:\n";
  cout<<"10% off orders above $250\n";
  cout<<"20% off orders above $350\n";
  cout<<"35% off orders above $500\n";
  cout<<"45% off orders above $850\n";
}

//function for accessing the admin panel
void AdminPanel() {
    while (true) {
      //asking the admin which device is tobe updated
      int category, item, quantity;
      cout << "\n--- Admin Panel ---\n";
      cout << "1. Mobile Devices\n2. Audio Devices\n3. Laptops/Computers\n4. Back to Main Menu\n";
      cout << "Select a category to update stock: ";
      cin >> category;

      //if the category is in the range
      if (category >= 1 && category <= 3) {
        //setting in accordance with array index
        category -= 1;
        cout << "\nItems in this category:\n";
        for (int i = 0; i < 10; ++i) {
          cout << (i + 1) << ". " << names[category][i] << " (Stock: " << stock[category][i] << ")\n";
        }

        cout << "Enter the item number to update stock: ";
        cin >> item;

        if (item >= 1 && item <= 10) {
          cout << "Enter the additional quantity to add: ";
          cin >> quantity;
          stock[category][item - 1] += quantity;
          cout << "Stock updated successfully!\n";
        } 
        else {
          cout << "Invalid item number!\n";
        }
      }
      //user wants to return to the menu
      else if (category == 4) {
        break; // Return to main menu
      }
      else {
        cout << "Invalid input! Please try again.\n";
      }
    }
}



// Function to handle the purchase of mobile devices
void GetMobileDevices(float &mobile_cost) {
  while(true) { // Start a loop that runs until the user decides to stop purchasing
    cout << "-----------------------------------------------\n";
    cout << "Device Name\t\tPrice\t\tStock\n";
    cout << "-----------------------------------------------\n";

    // Display the list of mobile devices with their price and stock
    for(int i = 0; i < 10; i++) {
      cout << (i+1) << "." << names[0][i] << "\t\t" << prizes[0][i] << "$" << "\t\t" << stock[0][i] << endl;
    }

    // Prompt the user to select a mobile device by its index (1-10)
    cout << "Enter Your Choice : ";
    int selected_mobile;
    cin >> selected_mobile;

    // Ask for the quantity of devices the user wants to purchase
    int quantity;
    cout << "Enter the quantity of devices to be purchased : ";
    cin >> quantity;

    // Check if the selected quantity is available in stock
    if(quantity > stock[0][selected_mobile - 1]) {
      cout << "Sorry, the amount you have entered is out of stock!" << endl;
    } else {
      // Calculate the cost based on the selected quantity and price
      mobile_cost += (quantity * prizes[0][selected_mobile - 1]);
      
      // Ask the user if they want to continue purchasing
      char ch;
      cout << "Do you want to purchase more mobile devices? \nEnter y for Yes and n for No\n";
      cin >> ch;
      
      // If the user enters 'y' or 'Y', continue the loop for more purchases, else break the loop
      if(ch == 'y' || ch == 'Y') {
        continue;
      }
      break; // Exit the loop if the user decides not to continue
    }
  }
}

// Function to manage the purchase of audio devices
void GetAudioDevices(float& audio_cost) {
  while(true) {
    cout << "------------------------------------------------------\n";
    cout << "Device Name\t\t\tPrice\t\tStock\n";
    cout << "------------------------------------------------------\n";

    // show the list of audio devices with their price and stock
    for(int i = 0; i < 10; i++) {
      cout << (i+1) << "." << names[1][i] << "\t\t" << prizes[1][i] << "$" << "\t\t" << stock[1][i] << endl;
    }

    // ask the user to select an audio device by its index (1-10)
    cout << "Enter Your Choice : ";
    int selected_audio_device;
    cin >> selected_audio_device;

    // ask for the quantiety of devices the user wants to purchase
    int quantity;
    cout << "Enter the quantity of audio devices to be purchased : ";
    cin >> quantity;

    // check if the selected quantity is available in stock
    if(quantity > stock[1][selected_audio_device - 1]) {
      cout << "Sorry, the amount you have entered is out of stock!" << endl;
    } else {
      // calculate the cost based on the selected quantity and price
      audio_cost += (quantity * prizes[1][selected_audio_device - 1]);

      // ask the user if they want to continue purchasing
      char ch;
      cout << "Do you want to purchase more audio devices? \nEnter y for Yes and n for No\n";
      cin >> ch;

      // If the user enters 'y' or 'Y', continue the loop for more purchases, else break the loop
      if(ch == 'y' || ch == 'Y') {
        continue;
      }
      break; 
    }
  }
}

// function to manage the purchase of laptops/computers
void GetLaptopComputerDevices(float& laptop_cost) {
  while(true) {
    cout << "------------------------------------------------------\n";
    cout << "Device Name\t\t\tPrice\t\tStock\n";
    cout << "------------------------------------------------------\n";

    // Display the list of laptops/computers with their price and stock
    for(int i = 0; i < 10; i++) {
      cout << (i+1) << "." << names[2][i] << "\t\t" << prizes[2][i] << "$" << "\t\t" << stock[2][i] << endl;
    }

    // ask the user to select a laptop/computer by its index (1-10)
    cout << "Enter Your Choice : ";
    int selected_laptop;
    cin >> selected_laptop;

    // ask for the quantity of laptops/computers the user wants to purchase
    int quantity;
    cout << "Enter the quantity of laptops/computers to be purchased : ";
    cin >> quantity;

    // check if the selected quantity is available in stock
    if(quantity > stock[2][selected_laptop - 1]) {
      cout << "Sorry, the amount you have entered is out of stock!" << endl;
    } else {
      // calculate the cost based on the selected quantity and price
      laptop_cost += (quantity * prizes[2][selected_laptop - 1]);

      // ask the user if they want to continue purchasing
      char ch;
      cout << "Do you want to purchase more laptops/computers? \nEnter y for Yes and n for No\n";
      cin >> ch;

      // If the user enters 'y' or 'Y', continue the loop for more purchases, else break the loop
      if(ch == 'y' || ch == 'Y') {
        continue;
      }
      break;
    }
  }
}
