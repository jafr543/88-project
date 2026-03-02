#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readapositivenumber(string masseg){
int num;
do {
cout << masseg << endl;
cin >> num;}
while(num<0);
return num;}


int  factorial(int num){
int f=1;
int i=num;
while (i>=1){
    f=f*i;
    i--;
}
 return f; }


int main(){
cout << factorial(readapositivenumber("pleas enter a positive number: ")) << endl;}
