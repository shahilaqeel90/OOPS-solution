#include<iostream>
using namespace std;
class Building{
    public:
    Building(){
        cout<<"1. foundation built"<<endl;

    }
    ~Building(){
        cout<<"2. foundtion remove"<<endl;
    }

};
class House : public Building{


    public:
    House(){
        cout<<"2. House constructerd"<<endl;

    }
    ~House(){
        cout<<"3. House demolished"<<endl;
    }
};
int main(){
    cout<<"--create--\n";
    {
        House h;
    }
    cout<<"--end--\n";
}