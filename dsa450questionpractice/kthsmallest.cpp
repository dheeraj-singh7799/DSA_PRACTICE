#include<iostream>
#include<queue>
using namespace std;

int kthsmall(int arr[], int e, int n){
    priority_queue<int> pq;

    //step1:
    for(int i=0; i<n; i++){
        pq.push(arr[i]);
    }
    //step2:
    for(int i=n; i<e; i++){
        if(arr[i] < pq.top()){
            pq.pop();
            pq.push(arr[i]);
        }
    }
    int ans= pq.top();
    return ans;
}

int main(){
    int e=10;
    int arr[e] = { 99,88,77,22,11,55,44,10,5,85};
    int n=3;
    cout<< " kthsmall element is: " << kthsmall(arr, e, n);
}