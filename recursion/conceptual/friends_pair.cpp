#include<iostream>
#include<vector>
#include<string>
using namespace std;


int FriendsPair(int n){

if(n==1 || n==2){
    return n;
}

int left =  FriendsPair(n-1);
/*

let four friends be "abcd":-

4->3->2->1 => "1" returns 1(all singles)[a,b,c,d] =>1
      2->0 => "0" returns 1(0ne pair)[a,b,cd] => 1
    3->1 => ("1" returns 1)*2 (two pairs) [a,bc,d],[a,bd,c] => 2
4->2 => ("2" returns 2)*3(six pairs) [ab,c,d] , [ac,b,d] , [ad,b,c] , [ad,cd] , [ac,bd] , [ab,cd] =>6

!>>total = 10

*Conclusion :-

first we assume all singles =>  1
then we move backwords and start making pairs , consider a example:-
=> a b c d are four friends
{a},{b},{c},{d} => 1

>>then we move back from "d" ie n=1 , upon reaching the n=2 (c) :-
-> we have two chocies either we pair "c" and "d" or both remain single (for two things we always have two choices/ways)
{a},{b},{c,d} => 1
see we have already counted the all singles so if c and d  remain single , the case is already counted and same..

>>then we move back from "c" ie n=2 , upon reaching the n=3 (d) :-
-> we have ended the single case scinero so we are only concered with pairs..



*/

int right = (n-1)*FriendsPair(n-2);
return left+right;

}



int main(){

cout<<FriendsPair(4);

return 0;
}