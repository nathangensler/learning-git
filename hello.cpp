#include <iostream>
#include "myclass.h"

using namespace std;



int joe(){
  return 12309;
}

string depression(){
  return "fourty five";
}   



   
int main () {
  cout << "Hello World" << endl;
     
  MyClass a(5);
  cout << a.getX() << endl;
}



