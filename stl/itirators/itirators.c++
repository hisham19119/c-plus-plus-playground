#include <iostream>
#include <deque>
using namespace std;

// void print_front(deque <int> &q){
//     cout << "queue elements + 1 " << endl;
//     while(!q.empty()){
//         cout << q.front() +1  << " ";
//         q.pop_front();
//     }
//     cout << " " << endl;
// }

// int main(){
//     deque<int> q= {1 , 2 , 3 ,4, 5};
//     print_front(q);
    

//     // becasue passing by the q reference the main q is affected by the operations of the external function over it 
//     cout << "queue elements  " << endl;
//     while (!q.empty())
//     {
//         cout <<"changed to " <<  q.front()  << " ";
//         q.pop_front();
//     }
//     // if i used the pass by value >> copying will take memory and time
//     // sooooo we use itirators 
//     return 0;
// }

// #####################################################ITERATORS###########################################################
// itirators => are objects but think it as postitions in the array 

//          1          2           3           4           5        
//        begin                -- POS ++                          end()
// note is not the last element => it's after the last element 
// want the current value => *pos
// #####################################################ITERATORS###########################################################


// same example by itirators 
void print_front(deque <int> &q){

    deque<int>::iterator it = q.begin();
    cout << "queue elements + 1 " << endl;
    while(it != q.end()){
        cout << *it << " ";
        ++it;
    }
    cout << " " << endl;
}

int main(){
    deque<int> q= {1 , 2 , 3 ,4, 5};
    print_front(q);
    
    cout << "queue elements changed to " << endl;

    while (!q.empty())
    {
        cout <<q.front()  << " ";
        q.pop_front();
    }
    return 0;
}

// u can't use the itirators with the stack , queue and priority queue;