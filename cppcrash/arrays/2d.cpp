#include<iostream>
using namespace std;
 void print2DArray(int arr[][4], int rowSize, int colSize){
    cout<< "printing the 2D array" << endl;
        //printing
                    for(int rowi= 0; rowi<=rowSize; rowi++){
                        for(int coli = 0; coli<=colSize; coli++){
                            cout<< arr[rowi][coli] << " ";
                        }
                        cout<< endl;
                    }

    }

int main(){

    //declaration
    // int arr[5][4];

    //initialization
    // int arr[2][4] = {
    //     {1,2,3,4},
    //     {5,6,7,8}
    // };
    // cout<< arr[1][2] << endl;

   

    // int arr[3][4] = {{10,20,30,40},
    //                 {11,12,13,14},
    //                 {21,22,23,24}};


                    //input for 2d array
                    int arr[3][4];
                      int row = 3;
                    int col = 4;

                       for(int rowi= 0; rowi<row; rowi++){
                        for(int coli = 0; coli<col; coli++){
                            cout<<"enter the input for arr :" << rowi <<"]["<<coli<<"]:";
                            cin>>arr[rowi][coli] ;
                        }
                        cout<< endl;
                    }


                    //printing
                    // int row = 3;
                    // int col = 4;
                    // for(int rowi= 0; rowi<=row-1; rowi++){
                    //     for(int coli = 0; coli<=col-1; coli++){
                    //         cout<< arr[rowi][coli] << " ";
                    //     }
                    //     cout<< endl;
                    // }

                    print2DArray(arr, row, col);

    return 0;
}

