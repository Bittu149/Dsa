#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
    if(num%3==0){
        if (num%5==0)
        cout<<"Perfect"<<endl;
        else
        cout<<"Not Perfect"<<endl;
    }
    else
        cout<<"Not perfect"<<endl;
    

    return 0;
}
// HW  given a number check if it is divisible by either 7 or 11
