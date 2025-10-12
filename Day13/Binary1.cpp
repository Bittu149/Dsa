#include<iostream>
using namespace std;


int findpivotelement(int arr[], int n){
    int start = 0; 
    int end = n-1;
    int mid = start + (end -start)/2;

    while(start<end){
        if(arr[mid]>=arr[0]){
            start = mid+1;
        }
        else{
            end = mid;
        }

        mid = start + (end-start)/2;
    }
    return start;
}
int main(){

    int arr[5] = {3,8,10,17,99};
    int index = findpivotelement(arr,5);
    cout<<"The pivot element at index "<<index<<" "<<endl;
    return 0;
}