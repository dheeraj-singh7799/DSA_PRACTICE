#include<iostream>
using namespace std;

int main(){

    //for-loop
    // for(int i=1; i<=5; i++){
    //     cout<< i << endl;
    // }
    
    //do-while
    // int i=1; // initialization
    // do{
    //     //logic
    //     cout << i << endl;
    //     //updation
    //     i++;
    // }while(i<=5); //condition


    //nested-loops:
    // for(int i=1; i<=3; i++){
    //     for(int j=1; j<=3; j++){
    //         cout<<"i:"<< i << endl<<"j:" << j << endl;
    //     }
    // }

    for(int i=1; i<=2; i++){
        for(int j=1; j<=2; j++){
            cout<< i*j;
        }
    }


  
 
    return 0;
}