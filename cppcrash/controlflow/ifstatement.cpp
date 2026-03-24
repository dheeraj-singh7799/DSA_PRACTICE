#include<iostream>
using namespace std;

int main(){
    // int budget;
    // cout<<"enter your budget:"<< endl;

    // //input
    // cin>> budget;
    // if(budget > 2000000){
    //     cout<< "you can buy scorpio:"<< endl;
    // }
    // else{
    //     cout<<"you can not buy scorpio:"<<endl;

    // }

    // int age=100;
    // if(age>18){
    //     cout<< " you can vote:"<< endl;
    // }else{
    //     cout<< " you cannot vote:"<< endl;
    // }

    // int marks =55 ;
    // // cout<<"Enter your marks"<< marks<< endl;
    // if(marks> 90){
    //     cout<< "A";
    // }else if(marks > 80){
    //     cout<<"B";
    // }else if(marks> 70){
    //     cout<< "C";
    // }else if(marks > 60){
    //     cout<<"D";
    // }else{
    //     cout<<"Fail";
    // }


    //nested if//
    int height;
    cout<< "enter height in feet:"<< endl;
    cin>> height;

    int weight;
    cout<< "enter your weight:"<< endl;
    cin>>weight;

    if(height > 5){

        if(weight >70){
            cout<< "you got a good BMI" << endl;
        }else{
            cout<< " bhai tujhse na ho paega"<< endl;
        }
    }
    else{
        cout<< "complain dila du"<< endl;
    }

    return 0;
}