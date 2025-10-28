#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int matrix[4][5] =
    {
        {0 , 0 , 7 , 0 , 3 },
        {0 , 0 ,10 , 2 , 0 },
        {0 , 0 , 0 , 0 , 0 },
        {0 , 4 , 19 , 0 , 0 }
    };

    int colmSparse = 0;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 5; j++)
            if (matrix[i][j] != 0)
                colmSparse ++;
 
    vector<int> sparsematrix[3][colmSparse];
    int k = 0;
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 5; j++){
            if (sparseMatrix[i][j] != 0)
            {
                sparsematrix[0][k] = i;
                sparsematrix[1][k] = j;
                sparsematrix[2][k] = sparseMatrix[i][j];
                k++;
            } 
        }
    }

    for (int i=0; i<3; i++)
    {
        for (int j=0; j<colmSparse ; j++)
            cout << " " << sparsematrix[i][j];

        cout <<"\n";
    }
 

vector<vector<int>> transpose(vector<vector<int>>& sparsematrix) {
    int n = sparsematrix.size();  

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            swap(sparsematrix[i][j], sparsematrix[j][i]);
        }
    }
    
    return sparsematrix;  
}


}
