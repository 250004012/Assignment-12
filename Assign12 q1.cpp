#include <iostream>
using namespace std;
class rectangle{
    private:
    double length;
    double breadth;
    public:
    rectangle():length(1.0),breadth(1.0){}
    rectangle(double 1,double 'b'):length(1),breadth('b'){}
    void calculateAndDisplayArea(){
        
        cout<<"length:"<<length<<"breadth:"<<"breadth"<<endl;
        cout<<"area:"<<length*breadth<<endl;
        
    }
        
};

int main(){
rectangle defaultrect;
cout<<"rectangle created with default constructor:"<<endl;
defaultrect.calculateAndDisplayArea();
cout<<endl;
rectangle customrect(4.0,5.0);
cout<<"rectangle created with parametezised constructor"<<endl;
customrect.calculateAndDisplayArea();

    return 0;
}
