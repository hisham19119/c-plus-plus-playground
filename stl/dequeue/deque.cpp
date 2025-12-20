#include <iostream>
#include <deque>
using namespace std;

int main(){
    deque <int> deq;
    deq.push_front(1); // 1
    deq.push_back(2); // 1 2
    deq.push_back(3); // 1 2 3
    deq.push_front(4);// 4 1 2 3 
    cout << "number of elements in the deque is = " << deq.size();
    cout << "elements in the deque are = " << endl;
    // deq.at(100) throws and exception 
    cout << deq.at(100) << endl;
    // deq[100] does't throw exception and get a garbage value
    while(!deq.empty()){
        cout <<"front = " << deq.front() <<", back = " << deq.back()<<endl;
        deq.pop_front();
        deq.pop_back();
    }
    return 0;
}
