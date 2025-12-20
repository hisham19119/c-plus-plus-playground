// stack is a LIFO
#include <iostream>
using namespace std;

//pair is used for comparisons 
int main(){
    pair <int,string> p1;
    p1= make_pair(100, "hisham");
    cout<< boolalpha;
    pair <int , pair<int, string>> p2 = make_pair(20, p1);

    cout<< (p1 == p2.second) <<endl;

    return 0;
}