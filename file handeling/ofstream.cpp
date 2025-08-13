#include <iostream>
#include <fstream>
#include <string>

using namespace std;

/**
 * @brief Main function demonstrating basic file handling using ofstream.
 * 
 * This function performs the following steps:
 * 1. Creates an ofstream object named output.
 * 2. Opens a file named "test.txt". If the file does not exist, it will be created.
 *    Note: We can directly declare and open the file in one line using:
 *    ofstream output("test.txt");
 * 3. Writes "Hello Everyone" to the file.
 * 4. Closes the file.
 * 
 * @return int Returns 0 upon successful execution.
 */

int main() {
    //Creates an object named ouput
    ofstream output;

    //this will open the file named test if not present then it will create
    output.open("test.txt");

    //Note : we can directly 

    //writes hello everyone in the file
    output<<"Hello Everyone"<<endl;

    //closes the file
    output.close();

    return 0;
}
