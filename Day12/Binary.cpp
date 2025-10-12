#include<iostream>
using namespace std;
 int Binarysearch(int arr[], int size, int key){
    int start = 0;
    int end = size-1;
    
    int mid = start + (end - start)/2;
    while(start<=end){

        if(arr[mid]==key){
            return mid;
        }
        if(key > arr[mid]){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
        mid = start + (end-start)/2;
    }
    return -1;
 }
 
int main(){
    int arr1[6] = {2,4,6,8,12,18};
    int arr2[5] = {3,8,11,14,16};

    int index = Binarysearch(arr1,6,2);
    cout<< "Index of  is "<< index << endl;

    return 0;
}


