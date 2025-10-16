#include <iostream>
#include <string>
#include "Linklist.hpp"

using namespace std;


int main(){
    LinkedList list;



    list.insertEnd(10);
    list.insertEnd(20);
    list.insertFront(30);
   
    list.traverse();



    //cout << list.getHead()->value 
    return 0;
}