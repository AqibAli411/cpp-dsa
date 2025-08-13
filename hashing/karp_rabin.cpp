#include<iostream>
#include<vector>
#include<string>
using namespace std;

const int p = 101;
const int base = 256;
int currBasepow = 1;
int afterBasepow = 1;

long long CalculateHash(string str){
    long long hashval = 0;
    for(int i=str.size()-1;i>=0;i--){
        hashval = (hashval+str[i]*currBasepow)%p;
        currBasepow = (currBasepow*base)%p;
    }
    return hashval;
}

long long rollhash(int oldhash,char newchar,char oldchar){
    oldhash = (oldhash-currBasepow*int(oldchar))%p;
    if(oldhash<0){ 
        oldhash += p;
    }
    long long newHash = (oldhash + afterBasepow*int(newchar))%p;
    return newHash;
}

void karp_rabin(string s,string t){
    int s_len = s.size();
    int t_len = t.size();

   long long hash_s = CalculateHash(s);
   long long hash_t = CalculateHash(t.substr(0,s_len));

   if(hash_t==hash_s){
      if(s==t.substr(0,s_len)){
        cout<<"found the match at index 0";
      }
   }

   //(t[i-1],t[i+s_len-1])

   for(int i=1;i<=t_len-s_len;i++){
     hash_t = rollhash(hash_t,t[i+s_len-1],t[i-1]);
     if(hash_s==hash_t){
        if(t.substr(i, s_len) == s){
            cout<<"found the match at "<<i; 
        }
     }
   }


}




int main(){
 karp_rabin("aqib","aqibalihalepotoismyname");


return 0;
}