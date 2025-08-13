#include<iostream>
#include<string>
using namespace std;

const int p = 101;   // A prime number for modulo operation
const int base = 256;  // Base (number of characters in the alphabet)

// Function to calculate the initial hash value and base power
long long CalculateHash(string str, int &basePower) {
    long long hashval = 0;
    basePower = 1;  // Reset basePower for current calculation
    for(int i = str.size() - 1; i >= 0; i--) {
        hashval = (hashval + str[i] * basePower) % p;
        // dont update for i==0
        if (i > 0) basePower = (basePower * base) % p;  // Update basePower for next character
    }
    return hashval;
}

// Function to roll the hash
long long rollhash(long long oldhash, char newchar, char oldchar, int oldCharBasePower) {
    oldhash = (oldhash - oldchar * oldCharBasePower) % p;
    if (oldhash < 0) oldhash += p;  // Ensure non-negative hash value
    long long newHash = (oldhash * base + newchar) % p;
    return newHash;
}

// Karp-Rabin string matching algorithm
void karp_rabin(string s, string t) {
    int s_len = s.size();
    int t_len = t.size();

    // Initialize the base powers for the hash calculation
    int currBasepow, afterBasepow;

    // Calculate the hash values for the pattern s and the first window in t
    long long hash_s = CalculateHash(s, currBasepow);
    long long hash_t = CalculateHash(t.substr(0, s_len), afterBasepow);

    if (hash_t == hash_s && t.substr(0, s_len) == s) {
        cout << "Found the match at index 0" << endl;
    }

    // Rolling hash to check the rest of the string t
    for (int i = 1; i <= t_len - s_len; i++) {
        hash_t = rollhash(hash_t, t[i + s_len - 1], t[i - 1], afterBasepow);
        if (hash_t == hash_s && t.substr(i, s_len) == s) {
            cout << "Found the match at index " << i << endl;
        }
    }
}

int main() {
    karp_rabin("aqib", "alihalaqibepotoismyname");
    return 0;
}
