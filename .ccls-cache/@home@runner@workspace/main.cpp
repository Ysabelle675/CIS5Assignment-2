#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

int main()
{
  string name = "Ysabelle";
  //age
  int age = 17;
  //height 
  double height = 1.5748;
  //weight 
  double weight = 56.699;
  //grabs user input data
  cout << "What is your name?";
  cin >> name;
  //display output 
  cout << "My name is " << name << endl;
  cin>> age;
  //display output
  cout << "My age is " << age << endl;
  cin>> height;
  //display output
  cout << "My height is " << height << endl;
  cin>> weight;
  //display output
  cout << "My weight is " << weight << endl;
  //prints out user input data
  cout << "Hello, " << name << "!" << endl;
}