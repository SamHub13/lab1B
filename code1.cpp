#include <bits/stdc++.h>
using namespace std;

void transpose(vector<vector<int>> &mat){
    for(int i = 0 ; i < mat.size() ; i++){
        for(int j = 0 ; j < i ; j++){
            swap(mat[i][j] , mat[j][i]);
        }
    }
}

int main(){
    int length = 0;
    int breadth = 0;
    cout << "Enter the length : ";
    cin >> length;
    cout << "Enter the breadth : ";
    cin >> breadth;
    vector<vector<int>> mat(length , vector<int>(breadth));
    for(int i = 0 ; i < length ; i++){
        for(int j = 0 ; j < breadth ; j++){
            int a = 0;
            cout << "Enter the number for position (" << i << "," << j <<") : ";
            cin >> a;
            mat[i][j] = a;
        }
    }
    for(int i = 0 ; i < length ; i++){
        for(int j = 0 ; j < breadth ; j++){
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }

    transpose(mat);
    cout << endl;
    cout << endl;

    for(int i = 0 ; i < length ; i++){
        for(int j = 0 ; j < breadth ; j++){
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }



    return 0;
}

