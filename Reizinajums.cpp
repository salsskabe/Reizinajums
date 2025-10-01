// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
int spēks;
int r;
int p;
int o;
cout<<"Ievadi spēku"<<endl;
cin>>spēks;
r=spēks;

while(!(r <=9)){
    p= r % 10;
    o= r/ 10;
   r=p*o;
  
}
cout<<"Rezultāts ir: "<<r;



















}