/*polymorphism
poly=many
morphs=forms

//--------------(method overloading)compiler----------------
class same parameter diffrenet
/*#include<iostream>
using namespace std;
class calc{
  public:
    void add(int a,int b){
      cout<<"Addition is"<<a+b<<endl;
    }
    void add(int a,int b,int c){
      cout<<"Addition is"<<a+b+c<<endl;
    }
     void add(float a,float b){
      cout<<"float Addition is"<<a+b<<endl;
    }
};

int main(){

calc c;
c.add(10.05f,52.78f);
c.add(10,20,30);
c.add(10,20);

}*/

//-------------(method overriding)runtime(using inheritance)------------
#include<iostream>
using namespace std;
class A{
    public:
      void add(){
          cout<<"Addition"<<endl;
      }
};
class B:public A{
public:
    void add(){
       cout<<"sum"<<endl;
    }
};
int main(){
B b;
b.add();
}

