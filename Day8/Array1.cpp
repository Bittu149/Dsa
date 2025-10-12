#include<iostream>
#include<vector>
#include<climits>
using namespace std;
void findarrayintersection(vector<int> &arr1, int n, vector<int> &arr2, int m){
    vector<int>ans;
    for(int i =0; i<n; i++){
        int element = arr1[i];

        for(int j =0; j<m; j++){
            if(element == arr2[j]){
                ans.push_back(element);
                arr2[j] = INT_MIN;// mark as used
                break;

            }
        }
    }
    // print the intersection elements
    for(int i =0; i<ans.size(); i++){
        cout<<ans[i]<<" ";

    }
    cout<<endl;
}
int main(){

    int arr1[7] = {1,2,3,4,5,6,6};
    int arr[1] = {6};
    vector<int>  vec(arr1, arr1+7);
    vector<int>  vec1(arr,arr+1);

    findarrayintersection(vec,7,vec1,5);

    return 0;



}