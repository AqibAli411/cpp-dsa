#include<iostream>
#include<vector>
#include<string>
using namespace std;


const int p = 101;
const int base = 256;

class RollHash{
 int hash_val;
 int base_pow;

 public:
 
 RollHash(){
    hash_val = 0;
    base_pow = 1;
 }

  void setValues(string str){
    int len = str.size();
    
    //getting the hash value of string str

    for(int i=len-1;i>=0;i--){

      hash_val = (hash_val + str[i]*base_pow)%p;
      base_pow = (base_pow*base)%p;
    }
  }

  int get_hash(){
    return hash_val;
  }

    void roll(char old_char, char new_char) {
        // Remove the old character's contribution
        hash_val = (hash_val - int(old_char) * base_pow) % p;
        if (hash_val < 0) {
            hash_val += p; // Ensure non-negative hash value
        }

        // Add the new character's contribution
        hash_val = (hash_val * base + int(new_char)) % p;
    }
};

//impliment the karp_rabin algo

void karpRabin(string s,string t){

 RollHash rs,rt;
 rs.setValues(s);
 rt.setValues(t.substr(0,s.size()));
 
 int s_len = s.size();
 int t_len = t.size();

 if(rs.get_hash() == rt.get_hash()){
   if(s == t.substr(0,s_len)){
    cout<<"the match is fount at positon 0"<<endl;
   }
 }
 
  for (int i = 1; i <= t_len - s_len; i++) {
    rt.roll(t[i-1],t[i+s_len-1]);
    
    if (rs.get_hash() == rt.get_hash()) {
      if (t.substr(i, s_len) == s) {
        cout << "Match found at position " << i << endl;
      }
    } 

  }

}





int main(){

  karpRabin("aqib","mynameisaqibali");

return 0;
}