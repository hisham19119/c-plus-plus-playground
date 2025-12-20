// vector => is an array that can be expanded 
#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> v1;
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);

    //deal it as arrays
    for(int i=0; i< (int)v1.size(); ++i ){
        cout << v1[i] <<" ";
    }

    //initializing 
    vector <int> v2(5, 7);
    cout << endl;
    v2.push_back(8);
    for(int i=0; i< (int)v2.size(); ++i ){
        cout << v2[i] <<" ";
    }

    cout << endl;

    // best way initializing over vectors
    for(auto val : v2) cout<< val << " ";
    return 0;
}