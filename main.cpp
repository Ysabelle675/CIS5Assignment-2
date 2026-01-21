#include <iostream>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::string;

string getBmiCategory(double bmi) {
    if (bmi < 18.5) {
        return "You are considered underweight";
    } else if (bmi >= 18.5 && bmi < 25) {
        return "You are considered normal weight";
    } else if (bmi >= 25 && bmi < 30) {
        return "You are considered overweight";
    } else {
        return "You are considered obese";
    }
}

string getGrade(int score) {
    if (score >= 90) {
        return "A";
    } else if (score >= 80) {
        return "B";
    } else if (score >= 70) {
        return "C";
    } else if (score >= 60) {
        return "D";
    } else {
        return "F";
    }
}

int main() {
    string name;
    int age;
    double height;
    double weight;

    cout << "What is your name? ";
    cin >> name;

    cout << "What is your age? ";
    cin >> age;

    cout << "What is your height (in meters)? ";
    cin >> height;

    cout << "What is your weight (in kilograms)? ";
    cin >> weight;

    double bmi = weight / (height * height);
    string bmiCategory = getBmiCategory(bmi);

    int score = 85;
    string grade = getGrade(score);

    cout << endl;
    cout << "Hello " << name << "! You are " << age << " years old, " 
         << height << " meters tall, and weigh " << weight << " kilograms. "
         << "Your BMI is " << bmi << " and " << bmiCategory << ". "
         << "Your grade is a " << grade << "." << endl;

    return 0;
}
