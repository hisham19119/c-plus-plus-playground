#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

// void print_v(vector <int> &v1){
//     auto x = v1[0];
//     for(auto x : v1){
//         cout << x;
//     }
// }


int main (){

    vector<int> v1 {3, -4 , 7 , -2 , 4 , 3 ,-5 , 10 , 13 };
    // sorting in forwoard and reverse directions 
    // sort(v1.rbegin() , v1.rend());
    // print_v(v1);
// ####################################################    
    cout<< endl;    
    //reverse >> will reverse without sorting 
    // reverse(v1.begin() , v1.end());
    // print_v(v1);
// #####################################################
    // find a vlaue in a range
    auto it = find(v1.begin() , v1.end() , -2);
// #################################################### 
    // insert a values in positions 
    if(it!= v1.end()){
        vector<int> v = {8 , 9, 10};
        v1.insert(it , v.begin() , v.end());
    }

    for(auto &val : v1){
        cout << val << " ";
    }

// #################################################### 

    return 0;
}