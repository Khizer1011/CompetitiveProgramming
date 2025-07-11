#include<iostream>
using namespace std;
int main()
{
    int numRows=5;
     vector<vector<int> > result;
        for (int i = 0; i < numRows; i++) {
            vector<int> row(i + 1, 1);                                  // intializes row with 1's
            for (int j = 1; j < i; j++) {                              
                row[j] = result[i - 1][j - 1] + result[i - 1][j];       // adds 
            }
            result.push_back(row);
        }
        
        int n=result.size();

        for (int i = 0; i <n ; i++){
            for (int j =0 ; j< result[i].size();j++){
                cout<<result[i][j]<<" ";

            }
            cout<<endl;
        }
    return 0;
}