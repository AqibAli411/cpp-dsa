#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream input("exercise.txt");

    if (input.fail()) {
        cerr << "The file was not found!";
        return 0;
    }

    string s;
    while (getline(input, s)) {
        cout << s << endl;
    }

    input.close();
    return 0;
}
