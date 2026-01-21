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
  double height = 134.62;
  //weight 
  int weight = 125;
  //grabs user input data
  cout << "What is your name?";
  cin >> name;
  cin>> age;
  cin>> height;
  cin>> weight;
  //prints out user input data
  cout << "Hello, " << name << "!" << endl;
}