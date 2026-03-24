//Given an array arr[] containing only 0s, 1s, and 2s. Sort the array in ascending order.
#include<iostream>
using namespace std;

void sort012(int arr[],int n) {
    int i,cnt0=0, cnt1 =0,cnt2=0;
    
    for(int i=0; i<n;i++){
        
        if(arr[i]==0)
        cnt0 +=1;
        
        else if(arr[i] ==1)
        cnt1  += 1;
        
        else {
        cnt2 += 1;
    }
        
    }
    i=0;
    while(cnt0 > 0){
        arr[i++] =0;
        cnt0--;
    }
    while(cnt1 > 0){
        arr[i++] =1;
        cnt1--;
    }
    while(cnt2 > 0){
        arr[i++] =- 2;
        cnt2--;
    }
}
int main(){
    int arr[]= {0,1,2,2,1,0,0,2,0,1,1,0};
    int n= sizeof(arr)/sizeof(int);

    sort012(arr,n);

    for(int i=0; i<n; i++){
        cout<< arr[i]<< "";
    
    }
    return 0;
}
