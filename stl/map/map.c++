#include<map>
#include<algorithm>
#include<iostream>
using namespace std;


void print(map<string, int> &mp){
    for(const pair<string , int> &item : mp ){
        cout << item.first  << " - "  << item.second << endl; 
    }
}

int main (){
    map<string , int> mp ; 
    mp["ali"] = 10;
    mp["huda"] = 20;
    mp["omar"] = 30;
    mp["day"] = 40;

    print(mp);

    cout << "----------------------------------------------------" << endl;

    auto it = mp.find("huda");
    if(it != mp.end()){
            mp.erase(it);
    }
    print(mp);
    return  0 ; 
}