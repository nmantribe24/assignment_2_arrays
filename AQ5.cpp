#include<iostream>
using namespace std;
void diagonal(int arr[3][3], int i, int j, int target){
    int value = target, B[3];
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(i == j){
                 B[i] = value;
            }
        }
    }
    cout<<"The diagonal matrix is:\n ";
    for(int i=0; i<3; i++){
        cout<<B[i]<<" ";
    }
}

void Lower_Triangular(int arr[3][3], int i, int j){
    int B[6], index=0;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(i >= j){
                B[index] = arr[i][j];
                index++;
            }
        }
        cout<<endl;
    }
    cout<<"lower triangular matrix is:\n ";
    for(int i=0; i<6; i++){
        cout<<B[i]<<" ";
    }
}

void Upper_Triangular(int arr[3][3], int i, int j){
    int B[6], index=0;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(i <= j){
                B[index] = arr[i][j];
                index++;
            }
        }
        cout<<endl;
    }
    cout<<"The upper triangular matrix is:\n ";
    for(int i=0; i<6; i++){
        cout<<B[i]<<" ";
    }
}

void Symmetric(int arr[3][3], int i, int j){
    int B[6], index=0;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(i <= j){
                B[index] = arr[i][j];
                index++;
            }
        }
        cout<<endl;
    }
    cout<<"The symmetric matrix is:\n ";
    for(int i=0; i<6; i++){
        cout<<B[i]<<" ";
    }
}

void TriDiagonal(int A[3][3], int n, int i, int j, int x) {
    int B[7];
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            if(i-j == 1 || i-j == 0 || i-j == -1) {
                B[x] = A[i][j];
                x++;
            }
        }
    }
    cout << "\nThe tridiagonal matrix is:\n ";
    for(int i=0; i<7; i++) {
        cout << B[i] << " ";
    }

}

int main(){
    int A[3][3] = { {3,0,0}, {0,3,0}, {0,0,3} };
    diagonal(A, 3, 3, 3);

    int B[3][3] = { {1,0,0}, {2,3,0}, {4,5,6} };
    Lower_Triangular(B, 3, 3);

    int C[3][3] = { {1,2,3}, {0,4,5}, {0,0,6} };
    Upper_Triangular(C, 3, 3);

    int D[3][3] = { {1,2,3}, {2,4,5}, {3,5,6} };
    Symmetric(D, 3, 3);

    int E[3][3] = { {1,2,0}, {4,5,6}, {0,8,9} };
    TriDiagonal(E, 3, 2, 3, 6);

}