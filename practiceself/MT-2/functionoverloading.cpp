#include<iostream>
using namespace std;
class Calculator{
    public:
    int add( int a, int b){
        return a+b;
    }
    double  add(double a, double b){
        return a+b;
    }
    int add(int a, int b, int c){
        return a+b+c;
    }
};
int main(){
    Calculator obj;
    cout<<obj.add(4,5)<<endl;
    cout<<obj.add(5.8,8.5)<<endl;
    cout<<obj.add(10,5,9)<<endl;
    return 0;
}