#include <iostream>
#include <string>
using namespace std;
int main() {
    int score;
    string grade;
    
    std::cout << "Hello, World!" << std::endl;
    cout << "What is the grade in integer form?" ;
    cin >> score ;
    
    if(score >= 90) {
        grade = "A";
    } else if(score >= 80) {
        grade = "B";
    } else if(score >= 70) {
        grade = "C";
    } else if(score >= 60) {
        grade = "D";
    } else {
        grade = "F";
    }
    
    cout << "Your grade is: " << grade << endl;
    
    return 0;
}