#include<iostream>
#include<vector>
using namespace std;

void findduplicate(vector<int>&arr){
    int ans = 0;
    for(int i =0; i<arr.size(); i++){
        ans = ans^arr[i];
    }
    for(int i =1; i<arr.size();i++){
        ans = ans^i;
    }
    cout<<ans<<" ";
}
int  main(){
    int arr[7] = {1,2,3,4,5,6,6};
    vector<int> vec(arr,arr+7);
    findduplicate(vec);


    return 0;

}