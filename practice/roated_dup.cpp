#include <iostream>
#include <vector>
using namespace std;


int pivotelement(vector<int> vec){

int start=0;
int end=vec.size()-1;
while(start<=end){
int mid=start+(end-start)/2;
//case 1
if(mid<end && vec[mid]>vec[mid+1]){
    return mid;
}
//case 2
else if(mid>start && vec[mid]<vec[mid-1]){
    return mid;
}
//trimming duplicates

if(vec[mid]==vec[start] && vec[mid]==vec[end]){

//what if the outer ends we are trying to remove are pivot?
//we need them if they are
if(vec[start]>vec[start+1]){return start;}
else if(vec[end-1]>vec[end]){return end-1;}
end--;
start++;

}

if(vec[start]<=vec[mid]){
    start=mid+1;
}
else{
    end=mid-1;
}

}
return -1;

}


int BinarySearch(vector<int> vec,int target,int st,int end){

while(st<=end){
int mid=st+(end-st)/2;
if(vec[mid]==target){
  return mid;
}
else if(vec[mid]<target){
    st=mid+1;
  
}else{
    end=mid-1;
}

}
return -1;

}



int search(vector<int>& vec, int target) {
    int pivot = pivotelement(vec);

    if(pivot == -1){
        // array is not rotated therefore apply straight binary search
        return BinarySearch(vec,target,0,vec.size()-1);
    }
        
    if(target==vec[pivot]){
        return pivot;
    }

    if(target>=vec[0]){
        return BinarySearch(vec,target,0,pivot-1);
    }
    else{
        return BinarySearch(vec,target,pivot+1,vec.size()-1);
    }
        return -1;
}
