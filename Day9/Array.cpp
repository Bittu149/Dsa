#include<iostream>
#include<vector>
using namespace std;
void pairsum(vector<int>&arr,int s){
    vector< vector<int> > ans;
    for(int i = 0; i<arr.size(); i++){

        for(int j = i+1; j<arr.size(); j++){

            if(arr[i]+arr[j]==s){
                vector<int>temp;
                temp.push_back(min(arr[i],arr[j]));
                temp.push_back(max(arr[i],arr[j]));
                ans.push_back(temp);

            }

        }

    }
    // Print the pairs
    for(int i = 0 ; i<ans.size(); i++){
        cout<<ans[i][0] <<" "<<ans[i][1]<<endl;
    }
    
    
}

int main(){
    int s = 5;
  int arr[5] = {1,2,3,4,5};
  vector<int> vec(arr,arr+5);
  pairsum(vec,s);
  return 0;
}