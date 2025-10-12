#include<iostream>
using namespace std;
// Rotate array important 
// int main(){
//      int arr [8] = {2,3,7,1,-11,8,13,12};
//      int num = arr[7];
     
//      for(int i = 6; i>=0; i--){
//         arr[i+1] = arr[i];
//      }

//      arr[0]= num;

//      for(int i = 0; i<=7; i++)
//      cout<<arr[i]<<" ";


//      return 0;
// }

// question ye hai ki jo repeat nhi kr raha hai usko print karana hai 
// using exor operation kr ke qki exor krta jo same rahta usko zero ban deta hai 
int main(){
    int arr [8] = {2,4,6,2,4,6,8,7};
    int n;
    int sum = 0;
        int arr_sum = 0;
        
        for(int i = 0; i<n; i++)
            arr_sum = arr_sum+arr[i];
            
        return sum-arr_sum;

    return 0;
}