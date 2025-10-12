//smallest unit = 1 bit 
//1 byte = 8 bits 
// 1kb = 1024 bytes 
// 1 mb = 1024 kilobytes
// 1gb = 1024 megabytes (mb)
//Ascii table - american standard code for information intercahnge 
// << insertion operator
// >> extraction operator
// endl - end line
// header file in c++ - iostream
// namespace - a collection of classes and functions
// namespace - std standard namespace
#include<iostream>
using namespace std;
int main(){
    int a = 0;
    int b = 0;
    if (a>b){
        cout<<"a is greater than b"<<endl;
    }
    else if(b>a){
        cout<<"b is greater than a"<<endl;
    }
    else{
        cout<<"number is zero"<<endl;
    }
    char c = 65; // character data type
    cout<<c<<endl;
    float number = 3.14;
    cout<<number<<endl;
    cout<<"Hello World"<<endl;// char output or console output
    return 0; // program ends here
    // \n is new line character
}
//data types in c++
// int - integer- whole numbers - 4 bytes - 32 bits
// float - decimal numbers - 4 bytes - 32 bits 
// double - decimal numbers - 8 bytes - 64 bits it is more precise than float
// char - character - 1 bytes - 8bits 
// bool - boolean - true or false - 1 byte 
// void - no value - 0 bytes 
// size of() - operator to find size of data type or variable 
// literals - constant values - 10, 3.14, 'a, "hello", ture
// variables - named memeory locations to store data - int a = 10; float b= 3.14;
// identifiers - names of variables and functions - must start with a letter or underscore - can conatin lettrs , digits and underscores - cannot be a keyword
// keywords - reservd words in c++ - int, float, if , else, while, for, return, etc
// comments - single line comments - // , multi line comments - /* */
// long int - 4 byte - 32 bits  it cn store larger integer values than int 
// typecasting - converting one data type to another - int to float float to int
// implicit typecasting - automatic type conversion by complier
// explicit typecasting - manual type casting by programmer
// modulus it give us remainder
// HW a= 10 b= 20 c =15 sabse badi valuse ko print karana hai
// HW find if the given year is leap year or not.
