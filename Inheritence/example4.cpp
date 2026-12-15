#include<iostream>
using namespace std;

class Test{
    protected:
    int sub1, sub2, r;
    public:
    void getmoves();
    void putmoves();
};

class student{
    protected:
    int r;
    public:
    void get_number(int x){
        r = x;
    }
    void put_number(){
        cout<<"the roll number is:"<<r<<endl;
    }
};

class Result : public student, public Test{
    private:
    int total;
    public:
    void display();
};

void Test::getmoves(){
    cout<<"enter marks for subject 1:";
    cin>>sub1;
    cout<<"enter marks for subject 2:";
    cin>>sub2;
}

void Test::putmoves(){
    cout<<"marks in subject 1:"<<sub1<<endl;
    cout<<"marks in subject 2:"<<sub2<<endl;
}

void Result::display(){
    total = sub1 + sub2;
    put_number();
    putmoves();
    cout<<"total marks:"<<total<<endl;
}

int main(){
    Result R1;
    int rollNumber;

    cout<<"enter roll number:";
    cin>>rollNumber;
    R1.get_number(rollNumber);
    R1.getmoves();
    R1.display();

    return 0;
}