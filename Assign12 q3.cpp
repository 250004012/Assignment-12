/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;
class car{
    public:
    string brand;
    double price;
    car(string carbrand, double carprice){
        brand=carbrand;
        price=carprice;
    }
void displaydetails(){
    cout<<"brand:"<<brand<<",price: $"<<price<<endl;
}        
};

int main(){
car car1("Hyundai",33000.00);
car car2("Maruti",44000.00);
cout<<"car 1 details:"<<endl;
car1.displaydetails();

cout<<"car 2 details:"<<endl;
car2.displaydetails();

    return 0;
}
