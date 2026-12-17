#include<iostream>
using namespace std;
class Result{
 int a, b;
 public:
 void display();
};
int main(){
    Result E1;
    cout<<sizeof(E1)<<endl;
}
// result class ke display se hi access karenge 
// display intialze bhi kar raha h and print bhi
// print sizeoff se kar rahe h 
// 