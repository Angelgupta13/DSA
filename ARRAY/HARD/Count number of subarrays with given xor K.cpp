
/*Problem Statement: Given an array of integers A and an integer B. Find the total number of subarrays having bitwise XOR of all elements equal to k.
*/

#include <vector>
#include <unordered_map>
#include <algorithm>
#include <cmath>
#include <iostream>

using namespace std;

int subarraysXor(vector<int> &arr, int k)
{
   int n=arr.size();
   unordered_map<int,int> mp;
   mp[0]=1;
   int cnt=0;
   int xorr=0;
   for(int i=0;i<n;i++ ){
       xorr=xorr^arr[i];
       int x=xorr^k;
       cnt+=mp[x];
       mp[xorr]++;
       

   }
   return cnt;
}