#include <bits/stdc++.h>
using namespace std;


int BinarySearch(vector<int> arr, int target){
    int s = 0;
    int e = arr.size()-1;
    while(s<=e){
        int m = (s+e)/2;
        if(target<arr[m]){
            e = m-1;
        }
        else if(target>arr[m]){
            s = m+1;
        }
        else{
            return m;
        }
    }
    return -1;
}

pair<int,int> BinarySearchOnMatrix(vector<vector<int>> mat, int target){
    int rows = mat.size();
    for(int i=0;i<rows;i++){
        int cols = mat[i].size();
        if(target<=mat[i][cols-1]){
            int j = BinarySearch(mat[i],target);
            if(j!=-1){
                return make_pair(i,j);
            }
        }
    }
    return make_pair(-1,-1);
}


pair<int,int> stairCase(vector<vector<int>> mat,int target){

    int rows = mat.size() , cols = mat[0].size();
    int i=0 , j = cols-1;
    while(j>=0 && i<rows){
        if(mat[i][j] < target){
            i++;
        }
        else if(mat[i][j] > target){
            j--;
        }
        else{
            return make_pair(i,j);
        }
    }
    return make_pair(-1,-1);
}

// how can i convert a 1d array into 2d array
vector<vector<int>> from1to2(vector<int> arr){
    int n,m;
    cout<<"enter the no of rows and cols in the matrix : ";
    cin>>m>>n;

    vector<vector<int>> mat(m , vector<int>(n));
    // tc => O(N)
    for(int i=0;i<arr.size();++i){
        int col = i%n;
        int row = i/n;

        mat[row][col] = arr[i];
    }

    return mat;
}

//how can i convert from 2d to 1d
vector<int> from2to1(vector<vector<int>> mat){
    int rows = mat.size();
    int cols = mat[0].size();
    vector<int> temp;

   for(int k = 0;k<rows*cols;k++){
        int i = k/cols;
        int j = k%cols;
        temp.push_back(mat[i][j]);
   } 
    return temp;
}



int main(){
    
    vector<vector<int>> mat= 
    {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    vector<int> arr = from2to1(mat);
    
    for(auto itr : arr){
        cout<<itr<<" ";
    }

    // vector<int> arr{1,2,3,4,5,6};

    // vector<vector<int>> mat = from1to2(arr);

    // for(auto row : mat){
    //     for(auto ele : row){
    //         cout<<ele<<" ";
    //     }
    //     cout<<endl;
    // }


    // pair<int,int> p = stairCase(mat,7);
    // cout<<p.first<<","<<p.second;

    
  return 0;
}