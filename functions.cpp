#include <iostream>
#include <string>
using namespace std;


double mult(double x, double y); //forward declaration
int passBy(int x);
int factorial(int x);
void split(string s, string arr[]);

int main() {


    //splits string into two strings, returns both
    string s = "this is a string";
    std:: string arr[2];
    split(s, arr);
    std:: cout << s << "\n";
    std::cout << "first half: " << arr[0]<< " Second half: " << arr[1] << "\n";

    std:: cout << " -----------"<< "\n";

    //call functions, save in vars
    double m = mult(2, 4);
    std::cout << "multiply: "<< m << "\n";

    std:: cout << " -----------"<< "\n";
    
    //pass-by-reference or pass-by-value
    std:: cout << "pass by reference or pass by value?"<< "\n";
    int p = passBy(5);
    
    std:: cout << " -----------"<< "\n";
    
    //factorial recursive function example
    std:: cout<< "factorial 5 = " << factorial(5) << "\n";

    return 0;
}

double mult(double x, double y){
    //takes in two numbers, multiplies, returns product
        return x * y;
    }

void split(string s, string arr[]){
    // split string in half by middle index
    int mid = s.length()/2;
    std:: string half1 = s.substr(0,mid);
    std:: string half2 = s.substr(mid);

    //return values in array
    arr[0] = half1;
    arr[1] = half2;
}


int passBy(int x){
    //test if pass by value or pass by ref
    // pass by value puts a copy of value into new var address, original var and value remain unchanged

    int y = x;

    std:: cout << "x = " << x << " " << &x <<  "\n"
     <<"y = x " <<"\n" <<  "y = " << y << " " << &y << "\n" << 
      "x = " << x << " " << &x << "\n"; 

    return y;

}

int factorial(int x){
    // calculate facorial
    // recusrive function example

    if(x == 1 || x == 0){
        return 1;
    }

    return (x * factorial(x-1));

}