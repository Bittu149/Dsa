#include<iostream>
using namespace std;
int firstOccurance(int arr[], int n, int key){
    int start = 0;
    int end = n-1;
    int mid = start + (end-start)/2;
    int ans = -1;

    while(start<= end){
        if(arr[mid]==key){
          ans = mid;
          end = mid-1;
        }
        else if(key>arr[mid]){
            start = mid +1;

        }
        else if(key<arr[mid]){
              end = mid-1;
        }

        mid = start + (end - start)/2;
    }
    return ans;



}

int lastOccurance(int arr[], int n, int key){
    int start = 0;
    int end = n-1;
    int mid = start + (end-start)/2;
    int ans = -1;

    while(start<= end){
        if(arr[mid]==key){
          ans = mid;
          start = mid+1;
        }
        else if(key>arr[mid]){
            start = mid +1;

        }
        else if(key<arr[mid]){
              end = mid-1;
        }

        mid = start + (end - start)/2;
    }
    return ans;



}

int main(){
    int arr[5] = {1,2,3,2,3};
    int index = firstOccurance(arr,5,3);
    
    cout<< "The First Occurance  of 3 is at Index "<<index<<endl;
    int index1 = lastOccurance(arr,5,3);
    cout<< "The Last Occurance of 3 is at Index "<<index1<<endl;

    return 0;

}


