#include<iostream>
using namespace std;

// int main(){
//     int arr [6] = {1,2,3,4,5,6};
//     for(int i = 0; i<=5;i++){
//        cout<<arr[i]<<" ";
//     }
    
//     return 0;
// }

// int main(){
//     int arr [6] = {2,3,45,67,98,22};
//     //int largest = 2;
//     for(int i = 5; i>=0;i--){
//        cout<<arr[i]<<" ";
//     }
    
//     return 0;
// }
// find maximum element number in an array
// int main(){
//     int arr [6] = {2,3,45,67,98,22};
//     int largest = arr[0];
//     for(int i = 1; i<=5;i++){
//         if(arr[i]>largest)
//         largest= arr[i];
//     }

//     cout<<largest<<" "<<endl;
    
//     return 0;
// }

// Hw find minimum element in an array
// Hw find all even number in an array

// Find all odd number in an array
// int main(){
//     int arr [8] = {2,3,45,67,98,22,-11,-23};
//     for(int i = 0; i<=7;i++){
//         if(arr[i]%2==1||arr[i]%2==-1)
//         cout<<arr[i]<<" ";
//     }

    
//     return 0;
// }



// int main(){
//     int arr [6] = {45,67,98,22,2,3};
//     int Smallest = arr[0];
//     for(int i = 1; i<=5;i++){
//         if(arr[i]<Smallest)
//         Smallest = arr[i];
//     }

//     cout<<Smallest<<" "<<endl;
    
//     return 0;
// }

int main(){
    int arr [6] = {2,34,5,6,78,87};
    int largest = arr[0];
    for(int i = 1; i<=5; i++){
        if(arr[i]>largest)
        largest = arr[i];
    }

    cout<<largest<<" "<<endl;
}