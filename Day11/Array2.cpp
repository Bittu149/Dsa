#include<iostream>
using namespace std;

// Move Zeros (leet code 283);
void moveZeros(int arr[], int n){
    int i = 0 ;
    for(int j = 0; i<n; j++){
        if(arr[j]!=0){
            swap(arr[j],arr[i]);
            i++;
        }
    }
}

void printArray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}


int main(){
    int arr[6] = {0,1,0,3,12,0};
    moveZeros(arr,6);
    printArray(arr,6);
}