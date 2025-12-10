//better approach 

//Majority Elements(&gt;N/3 times) | Find the elements that appears more than N/3 times in the array

#include <vector>
#include <unordered_map>
#include <algorithm>
#include <cmath> 

class Solution {
public:
    std::vector<int> findMajority(std::vector<int>& arr) {
        int n = arr.size();
        
       
        int required_count = (n / 3) + 1; 

        
        std::unordered_map<int, int> counts;
        for (int num : arr) {
            counts[num]++;
        }

        
        std::vector<int> ans;
        for (auto const& [element, count] : counts) {
            if (count >= required_count) {
                ans.push_back(element);
            }
        }
        sort(ans.begin(),ans.end());

       
        return ans;
    }
};






//optimal approach 
#include <vector>
#include <climits>
#include <algorithm>

std::vector<int> majorityElementII(std::vector<int> &arr)
{
    int cnt1=0,cnt2=0;
    int ele1=INT_MIN,ele2=INT_MIN;
    int n=arr.size();
    for (int i=0;i<n;i++){
        if(cnt1==0 && arr[i]!=ele2){
            cnt1=1;
            ele1=arr[i];
        }
        else if(cnt2==0 && arr[i]!=ele1){
            cnt2=1;
            ele2=arr[i];
        }
        else if(ele1==arr[i]){
            cnt1++;
        }
        else if(ele2==arr[i]){
            cnt2++;
        }
        else{
            cnt1--;
            cnt2--;
        }
    }
    int m=n/3+1;

    
    std::vector<int> ans;
    int cnnt1=0;
    int cnnt2=0;
    for (int i=0;i<n;i++){
        if(arr[i]==ele1){
            cnnt1++;
        }
        if(arr[i]==ele2){
            cnnt2++;
        }
    }
    if(cnnt1>=m){
        ans.push_back(ele1);

    }
    if(cnnt2>=m && ele1!=ele2){
        ans.push_back(ele2);
    }

    return ans;
};

