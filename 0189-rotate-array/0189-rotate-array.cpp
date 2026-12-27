class Solution {
public:

    void reverse(vector<int>& nums, int start, int end)
    {
        int i = start;
        int j = end;


        while(i<j){
            swap(nums[i], nums[j]);
            i++;
            j--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        
        int n = nums.size();

        if(k==0){
            return;
        }

        k = k%n;// normalising conditionm when k >= n
            // matlb maanlo we want to rotate 7 times and our array is 0f 5 size 
            // so we can directly do 7%5 = 2 .. so we just need to rotate by 2 times ....


        // rotate array by 3 times ... array = {1,2,3,4,5,6,7}
        // sbse phle pooray array ko reverse karna hai .. array = {1,2,3,4,5,6,7}
        // then we get {7,6,5,4,3,2,1} --> now see we get 3 element at start but in reverse order 

        // so now reverse them to obtain result --> reverse(0, k-1)  --> reverse(0,2)...
        //{5,6,7,4,3,2,1} --> till now 

        // now reverse last elements from k to n-1 --> reverse(k,n-1)

        // Result == > {5,6,7,1,2,3,4}

        reverse(nums,0,n-1); // full reverse 
        reverse(nums,0,k-1); // 0 to k-1 element reverse
        reverse(nums, k,n-1); // k to end tak matlb n-1 element reverse

    }
};