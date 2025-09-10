#include<iostream>
#include<deque>
#include<vector>
using namespace std;

int sumOfMinMaxOfAllWindowsOfSizeK(vector<int>& nums, int k){
    
    deque<int> dq1,dq2;
    int ans=0;

    for(int i=0;i<k;i++){
        while(!dq1.empty() and nums[i]>=nums[dq1.back()]){
            dq1.pop_back();
        }

        while(!dq2.empty() and nums[i]<=nums[dq2.back()]){
            dq2.pop_back();
        }

        dq1.push_back(i); 
        dq2.push_back(i);
    }
    ans+=nums[dq1.front()]+nums[dq2.front()];

    for(int i=k;i<nums.size();i++){
        if(!dq1.empty() and i-dq1.front()>=k) dq1.pop_front();
        if(!dq2.empty() and i-dq2.front()>=k) dq2.pop_front();


        while(!dq1.empty() and nums[i]>=nums[dq1.back()]){
            dq1.pop_back();
        }

        while(!dq2.empty() and nums[i]<=nums[dq2.back()]){
            dq2.pop_back();
        }

        dq1.push_back(i); 
        dq2.push_back(i);

        ans+=nums[dq1.front()]+nums[dq2.front()];

    }
    return ans;
}


int main(){
    vector<int> v = {2,5,-1,7,-3,-1,2};
    // int k=4;
    cout<<sumOfMinMaxOfAllWindowsOfSizeK(v,3)<<endl;
    // cout<<sumOfMinMaxOfAllWindowsOfSizeK(v,k)<<endl;
    return 0;
}