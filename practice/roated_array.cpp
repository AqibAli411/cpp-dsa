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
//case 3
else if(vec[start]>=vec[mid]){
end = mid-1;
}
//case 4
else{
    start=mid+1;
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
