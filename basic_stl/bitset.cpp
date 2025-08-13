#include <bitset>
#include <iostream>
using namespace std;
 
/*
 bitset in C++ is a container that manages a fixed-size sequence of bits. It allows you to efficiently store and manipulate
 individual bits, which can be useful for tasks that require bitwise operations or compact storage of binary data.

*/



int main() {
    // Define a bitset of size 8
    bitset<8> bits;

    // Set specific bits
    bits.set(1);    // Set bit at position 1
    bits.set(3);    // Set bit at position 3
    bits.set(5);    // Set bit at position 5

    // Print the bitset
    cout << "Bitset: " << bits << endl;

    // Check if a specific bit is set
    cout << "Bit at position 3 is " << (bits.test(3) ? "set" : "not set") << endl;
    
    // Reset a bit(it is reverse of set)
    bits.reset(3);  // Reset bit at position 3

    // Print the bitset after resetting
    cout << "Bitset after resetting bit at position 3: " << bits << endl;
    
    // Count no of set bits
    cout<<"The no of set-bits "<<bits.count()<<endl;

    // Check if all bits are set
    if(bits.all()) cout<<"all bits are set\n";
    else cout<<"all bits are not set\n";

    // To check if any of the bit is set 
    if(bits.any()) cout<<"Atleast one bit is set\n";
    else cout<<"No bit is set\n";

    // To flip any bit on any index
    bits.flip(2);

    // To check if all are not set OR all are zero
    bits.none();

    // To set entire bitset
    bits.set();      //->sets entire bitset to 1
    bits.set(2);     //->set index 2 in bitset to 1;   
    bits.set(2,0);    //->set index 2 in bitset to 0;

   


    return 0;
}
