#include <iostream>
#include "models.h"

using namespace std;

int main() {
   
    myString s1("StepIT");
    s1.append(" Academy");

    cout << "Evvel: " << s1.print() << endl; 

   
    s1.at(0) = 'N'; 
    s1.at(1) = 'e'; 
    s1.at(2) = 'x'; 
    s1.at(3) = 't'; 

    cout << "Deyisiklikden sonra: " << s1.print() << endl; 

 
    s1.clear();
    cout << "Clear-den sonraki size: " << s1.size() << endl;

   
}