/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;
class complex{
    private:
    double real;
    double imaginary;
    public:
    complex():real(0.0),imaginary(0.0){}
    complex(double r):real (r),imaginary(0.0){}
    complex(double r,double i): real(r),imaginary(i) {}
    void display() const{
        if(imaginary>=0){
            cout<<real<<"+"<<imaginary<<"i"<<endl;
        }else{
            cout<<real<<"-"<<-imaginary<<"i"<<endl;
        }
        
        
    }
        
};

int main(){
complex c1;
cout<<"complex number using default constructor:"<<endl;
c1.display();
complex c2(5.0);
cout<<"complex number initialising only real part:"<<endl;
c2.display();
complex c3(2.5,3.5);
cout<<"complex number intialising both parts:"<<endl;
c3.display();
complex c4(1.0,-4.0);
cout<<"complex number initialising only imaginary part:"<<endl;
c4.display();

    return 0;
}
