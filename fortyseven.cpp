// Hybrid Inheritance

#include<iostream>
using namespace std;
class demo{
    private:
    int x;
    public:
    demo(){
        x = 10;
    }
    friend void show(demo obj);
};

void show(demo obj){
    cout<<"Value of x: "<<obj.x<<endl;
}

int main(){
    demo obj;
    show(obj);

    return 0;
}