/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;
class box{
    public:
    double length;
    double breadth;
    double height;
    box():length(1.0),breadth(1.0),height(1.0){
        cout<<"default box created (1,1,1)"<<endl;
        
    }
    box(double side):length(side),breadth(side),height(side){
        cout<<"cube box created("<<side<<","<<side<<","<<side)<<endl;
        
    }
    box(double '1',double b,double h){
        cout<<"custom box created("<<1<<<","<<b<<","<<h<<",")<<endl;
    }
void displayvolume(){
    double volume=length*breadth*height;
    cout<<"volume:"<<volume<<endl;
}        
};

int main(){
Box defaultbox;
defaultbox.displayvolume();
cout<<endl;
box custombox(2.0,3.0,4.0);
custombox.displayvolume();

    return 0;
}
