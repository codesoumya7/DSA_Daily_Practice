class Solution {
  public:
    void reverseArray(vector<int> &arr) {
        // code here
        int n=arr.size();
        for(int i=0;i<=n;i++){
            if(i>=n/2){
                return;
            }
            swap(arr[i],arr[n-i-1]);
        }
    }
};