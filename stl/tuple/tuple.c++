#include <tuple>
#include <iostream>
using namespace std;

//It's more generalized form from pair => u can do multiple data 
// it's like an array but with different data types 
int main(){
    tuple <int, char, string, int> t1;
    t1= make_tuple(100,'A', "hisham", 0 );
    cout << " ist element in the tuple T1 = " << get<0> (t1) << endl;
    cout << " 2nd element in the tuple T1 = " << get<1> (t1) << endl;
    cout << " 3rd element in the tuple T1 = " << get<2> (t1) << endl;
    int fourth; 
    cout << "please eneter the fourth element in the tuple "<< endl;
    cin >> fourth;
    get<3>(t1) = fourth;
    cout << " 4th element in the tuple T1 = " << get<3> (t1) << endl;

    // it could be used for comparisions 
    tuple <int> t2;
    t2 = make_tuple(1);

    cout<< boolalpha;
    cout<< ((get<0>(t1)) >= (get<0>(t2)))<<endl;

    // u can extract tuple elements from a specific tuple 
    int num;
    char ch;
    string val;
    int num2;
    tie(num, ch, val, num2)  = t1;
    cout << val << endl;

    //auto => make complier itself detect the data type
    auto t3 = tuple_cat(t1, t2);
    cout  << get<0> (t3) << endl;
    cout  << get<1> (t3) << endl;
    cout  << get<2> (t3) << endl;
    cout  << get<3> (t3) << endl;
    cout  << get<4> (t3) << endl;
    
    return 0;
}