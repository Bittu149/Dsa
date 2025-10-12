#include<iostream>
using namespace std;
int peakindexinmountainarray(int arr[], int n ){
   int start = 0;
   int end = n-1;
   int mid = start + (end - start)/2;

   while(start<end){
    if(arr[mid]<arr[mid+1]){
        start = mid+1;
    }
    else{
        end = mid;
    }
    mid = start + (end - start)/2;
   }
   return start;


}
int main(){
    int arr[10] = {1,4,5,3,2,7,9,33,12,11};
    int index = peakindexinmountainarray(arr,10);
    cout<<"The peak element at index "<<index<<" "<<endl;
    return 0;
}