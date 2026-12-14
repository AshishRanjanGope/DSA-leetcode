class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int write = 1; // Position to place the next unique element
        
        for (int read = write; read < nums.size(); read++) {
            if (nums[read] != nums[write - 1]) {// this is the good catch.. 
                nums[write] = nums[read];
                write++;
            }
        }
        
        return write;
    }
};