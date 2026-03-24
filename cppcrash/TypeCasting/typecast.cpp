#include<iostream>
using namespace std;

int main(){
    //1.implicit type casting

    //1.int to float
    // int num1= 10;
    // float num2= 5.5;
    // float result = num1 + num2; // implicit conversion of num1 from int to
    // cout<< result << endl;

    //2. char to int
    // char ch = 'A';
    // int a = ch +1; // implicit conversion from char to int 
    // cout<< a << endl;

    //3. int  to char
    // int a = 97;
    // char ch = a ;
    // cout<< ch << endl;  // implicit conversion from int to char


    //2.Explicit type casting

    //. 
    // int num1 = 10;
    // float num2 = 5.5;
    // float result = num1   +(int)num2;
    // cout << result << endl;

    //1.ddouble to int
    // double pi = 3.14159265;
    // int intpi = (int)pi; // Explicit conversion from double to int
    // cout<< intpi << endl;


    //2. float to char
    // float floatingNumber = 65.5;
    // char charValue = (char)floatingNumber; // Explicit conversion from float to char
    // cout<< charValue << endl;

    //3. int to float
    int a=10;
    int b=3.0;
    float c = a/((float)b); //Explicit conversion from int  to float
    cout<< c << endl;
    
    return 0;
}