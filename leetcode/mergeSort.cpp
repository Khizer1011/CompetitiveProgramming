#include<iostream>
using namespace std;

void merge(vector<int>& arr, int l, int r,int  m ) {
        vector<int> left ,right ;

        int n1 = m-l+1 , n2=r-m;
        
        for (int i = 0 ; i <n1; i++ )
            left.push_back(arr[l+i]);
        for (int i = 0 ; i <n2; i++ )
            right.push_back(arr[m+i+1]); 
         cout <<"Step1\n";
            
        int k = l , i = 0 , j = 0 ; 
        
        while (i<n1 && j<n2){
            if (left[i] <= right[j]) {
            arr[k] = left[i];
            i++;
             }
            else{
             arr[k] = right[j];
             j++;
            }
            k++;
          }
      cout <<"Step2\n";
    // Copy the remaining elements of L[], 
    // if there are any
    while (i <n1) {
        arr[k] = left[i];
        i++;
        k++;
    }
    while (j <n2) {
        arr[k] = right[j];
        j++;
        k++;
        }
      for (int i : arr)
        cout << i <<" ";
      cout <<endl;
        
    }
    void mergeSort(vector<int>& arr, int l, int r) {
        if (l<r){
            
            int n =  (r+l)/2;
            
            mergeSort(arr,l,n);
            mergeSort(arr,n+1,r);
            merge(arr,l,r,n);
            
        }
        // code here
    }
int main(){
 vector <int> s;
 for (int i =0 ; i < 5 ;i++){
    int k ;
    cin >> k;
    s.push_back(k);
 }
 mergeSort(s,0,s.size()-1);
 
}
