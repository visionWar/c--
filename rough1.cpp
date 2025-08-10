#include<iostream>
#include<vector>
using namespace std;
void twoSum( vector<int>& nums, int target) {
       vector<int> newNums;
       for(int i=0;i<nums.size();i++){
          for(int j=i+1;j<nums.size();j++){
              if(nums[i]+nums[j]==target){
                    newNums.push_back(i);
                    newNums.push_back(j);
                    break;
           }}
           }cout<<"[ ";
           for(auto & x:newNums){
               cout<<x<<" ";
           }
           cout<<"]";

    }

int main(){
     vector<int> nums;
    int size,element,target;
    cin>>size;
    cin >>target;
    for(int i=0;i<size;i++){
          cin>>element;
         nums.push_back(element);
    }

 twoSum(nums,target);
 twoSum(nums,10);
 return 0;
}