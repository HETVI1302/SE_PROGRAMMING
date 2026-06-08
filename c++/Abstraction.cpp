//Abstraction-hiding access//
//virtual keyword//
/*syntax:
virtual void fun ()=0;
 we can use one or more*/
 //task :class upload youtube and insta and social media upload  the photo//
#include<iostream>
using namespace std;

class Base { //RBI
    //Private member variable
    int x;

public:
    //pure virtual function
    virtual void fun()=0;
    virtual void rateofinterest()=0;

    //getter function to access X
    int getX() {return x;}
};
class ICICI: public Base{
    int y;
public:
    //implementation of the pure virtual function
    void fun() {cout<<"fun() called";}
    void rateofinterest(){
    cout<<"ICICI 's bank rate of interest is 5%"<<endl;
    }
};
class SBI:public Base{
public:
   //implementation of the pure virtual function
    void fun() {cout<<"fun() called";}
    void rateofinterest(){
    cout<<"SBI 's bank rate of interest is 15%"<<endl;
    }
};
main(){
ICICI d;

      d.rateofinterest();
SBI obj;
obj.rateofinterest();
}



