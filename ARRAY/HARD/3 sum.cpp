//better approach 

//Given an integer array arr, return all the unique triplets [arr[i], arr[j], arr[k]] such that i != j, i != k, and j != k, and arr[i] + arr[j] + arr[k] == 0.

#include <vector>
#include <set>
#include <algorithm>
using namespace std;

class Solution {
  public:
    vector<vector<int>> triplets(vector<int> &arr) {
        set<vector<int>> ans;
        int n=arr.size();
        for(int i=0;i<n;i++){
            set<int> st;
            for(int j=i+1;j<n;j++){
                int sum=-(arr[i]+arr[j]);
                    if(st.find(sum)!=st.end()){
                        vector<int> ele={arr[i],arr[j],sum};
                        sort(ele.begin(),ele.end());
                        ans.insert(ele);
                    }
                st.insert(arr[j]);
            }
        }
            vector <vector<int>> a (ans.begin(),ans.end());
            return a;
        }
        
    };



//optimal approach  2 pointer approach 


class Solution {
public:
    
    vector<vector<int>>triplets(vector<int>& arr) {
  
        int n=arr.size();
        sort(arr.begin(), arr.end());
      
        vector<vector<int>> ans;


        for (int i = 0; i < n; i++) {
           
            if (i > 0 && arr[i] == arr[i - 1]) continue;

            // Two pointers
            int left = i + 1, right = n - 1;

           
            while (left < right) {
                int sum = arr[i] + arr[left] + arr[right];

                if (sum == 0) {
                    ans.push_back({arr[i], arr[left], arr[right]});
                    left++, right--;

                    
                    while (left < right && arr[left] == arr[left - 1]) left++;
                   
                    while (left < right && arr[right] == arr[right + 1]) right--;
                }
                else if (sum < 0) left++;
                else right--;
            }
        }
        return ans;
    }
};