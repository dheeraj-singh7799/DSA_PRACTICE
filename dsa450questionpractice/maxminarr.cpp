#include<iostream>
#include<limits.h>
using namespace std;

int setmini(int arr[], int n){
    int mini =  INT_MAX;
    for(int i=0; i<n; i++){
        if(arr[i] < mini){
            mini = arr[i];
        }
    }
    return mini;
}

int setmaxi(int arr[], int n){
    int maxi = INT_MIN;
    for(int i=0; i<n ; i++){
        if(arr[i] > maxi){
            maxi=arr[i];
        }
    }
    return maxi;
}

int main(){
int arr[]= { 5, 10 ,15, 2 , 1, 88};
int n=6;
cout<<"minimum element is :" <<setmini(arr, n) << endl;
cout<<"maximum element is :" <<setmaxi(arr, n) << endl;

    return 0;
}