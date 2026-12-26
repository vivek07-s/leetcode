class Solution {
public:
    int maximumCount(vector<int>& arr) {
        int count1=0;
        int count2=0;
        int n=arr.size();
        for(int i=0;i<n;i++){
           if(arr[i]<0){
            count1++;
           }
           else if (arr[i]>0){
            count2++;
           }
        }
        return max(count1,count2);
    }
};