#include <iostream>
#include <string>
using namespace std;

const int p = 101; // A prime number for modulo operation
const int base = 256; // Base (number of characters in the alphabet)

// Calculate the hash value of a string using the preferred method
long long CalculateHash(string str) {
    long long hashval = 0;
    long long currBasepow = 1;

    for (int i = str.size() - 1; i >= 0; i--) {
        hashval = (hashval + str[i] * currBasepow) % p;
        currBasepow = (currBasepow * base) % p;
    }

    return hashval;
}

// Update the hash value when sliding the window in the string
long long rollhash(long long oldhash, char newchar, char oldchar, long long afterBasepow) {
    oldhash = (oldhash - afterBasepow * int(oldchar)) % p;
    if (oldhash < 0) {
        oldhash += p;
    }
    long long newHash = (oldhash + int(newchar)) % p;
    return newHash;
}

// Karp-Rabin algorithm to find the substring s in t
void karp_rabin(string s, string t) {
    int s_len = s.size();
    int t_len = t.size();
    
    // Calculate hash values for s and the first window in t
    long long hash_s = CalculateHash(s);
    long long hash_t = CalculateHash(t.substr(0, s_len));
    
    // Precompute the highest power of the base modulo p (i.e., base^(s_len-1) % p)
    long long afterBasepow = 1;
    for (int i = s_len-1; i >=0; i++) {
        afterBasepow = (afterBasepow * base) % p;
    }

    // Check the first window
    if (hash_t == hash_s && t.substr(0, s_len) == s) {
        cout << "Found the match at index 0" << endl;
    }

    // Slide the window over the string t
    for (int i = 1; i <= t_len - s_len; i++) {
        hash_t = rollhash(hash_t, t[i + s_len - 1], t[i - 1], afterBasepow);

        if (hash_t == hash_s && t.substr(i, s_len) == s) {
            cout << "Found the match at index " << i << endl;
        }
    }

}

int main() {
    karp_rabin("aqib", "alihalepotoaqibismyname");
    return 0;
}
