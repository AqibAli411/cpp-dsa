#include <bits/stdc++.h>
using namespace std;

int gettingCofactor(vector<int> arr , int i, int j){

    int sign = pow(-1,i+j);

    int determinant =  (arr[0] * arr[3]) - (arr[1]*arr[2]);
    return sign*determinant;
}

void print(float temp[][3]){
    for(int i= 0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<temp[i][j]<<" ";
        }
        cout<<endl;
    }
}


void transpose(float mat[][3]){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i<j)
                swap(mat[i][j],mat[j][i]);
        }
    }
}

void finalInverse(float mat[][3],float determinant){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            mat[i][j]/=determinant;
        }
    }
}

void inverseMatrix(float mat[][3]){

    float temp[3][3];

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            vector<int> arr;
            for(int l=0;l<3;l++){
                for(int k=0;k<3;k++){
                    if(l!=i && k!=j){
                        arr.push_back(mat[l][k]);
                    }
                }
            }
            temp[i][j] = gettingCofactor(arr,i,j);
        }
    }
    
    double determinanat = 0;
    for(int k = 0;k<3;k++){
        determinanat += mat[0][k]*temp[0][k];
    }
    
    transpose(temp);
    finalInverse(temp,determinanat);
    print(temp);
    
}



int main(){

    float mat[3][3];

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>mat[i][j];
        }
    }

    inverseMatrix(mat);
    

  return 0;
}