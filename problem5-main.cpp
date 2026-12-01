#include <iostream>
using namespace std;
int main() {
 Name* namearray[3];
   namearray[0]=new Name{"Certified", 'F' , "Programmer"};
   namearray[1]=new title{"Mr.", "certified", 'f' , "programmer"};
   namearray[2]=new fullname{"Ms.", "certified", 'f' , "programmer","failed"};
   
   for(int i{}; i<3 ; ++i){
    namearray[i]->print();
   }
      for(int i{};i<3;++i){
    delete[] numarray[i];
   }
   return 0;
}