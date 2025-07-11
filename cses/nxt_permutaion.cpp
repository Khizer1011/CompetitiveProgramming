#include<iostream>
using namespace std;
int main()
{
     vector <int> nums ;
     int n,k;
     bool c = 0;
     int j,i;
     cin>>n;
    for (int i = 0; i < n ; i++){
        cin>>k; nums.push_back(k);
    }
     if (nums.size()==2) {reverse(nums.begin(),nums.end()); goto jump;}

        
        for (i = nums.size()-2; i >=0 ; i--){
            cout<<"f1\n";
            if (nums[i]<nums[i+1]){
                cout<<"f2\n";

                c = 1;
                break;

            }
        }
        if (c==0){
            reverse(nums.begin(),nums.end());
            goto jump;
        }

        
        k =nums.size()-1;

        while (k>i){
            cout<<"f3\n";
            if (nums[k]>nums[i]){
                cout<<"f4\n";
                swap(nums[k],nums[i]);
                break;

            }
            else{
                k--;
            }
        }
         reverse(nums.begin()+i+1,nums.end()); goto jump;
       
       jump:
            for (int i = 0; i < nums.size(); i++)
            {
                cout<<nums[i]<<" ";
            }
    return 0;
}