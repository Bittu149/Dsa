#include<iostream>
using namespace std;

// Hw solve same question using for loop prime number
void prime(int num){

    if(num<2)
    return;

    for(int i = 2; i<=num-1; i++){
        

        if(num%i==0)
        return;
    }

    cout<<num<<" ";
    return;

}
int main(){
     int arr [8] = {2,3,7,1,-11,8,13,12};

     for(int i =0; i<8; i++){
        prime(arr[i]);

     }
}