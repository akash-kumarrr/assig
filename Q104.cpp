#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int score = 0;
    int correctAnswers = 0;
    char answer;
    
    cout << "=== Quiz Application ===" << endl;
    
    cout << "\n1. What is 2 + 2?" << endl;
    cout << "a) 3  b) 4  c) 5  d) 6" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'b') {
        score += 10;
        correctAnswers++;
    }
    
    cout << "\n2. What is the capital of India?" << endl;
    cout << "a) Mumbai  b) Bangalore  c) Delhi  d) Kolkata" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'c') {
        score += 10;
        correctAnswers++;
    }
    
    cout << "\n3. What is 5 * 6?" << endl;
    cout << "a) 25  b) 30  c) 35  d) 40" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'b') {
        score += 10;
        correctAnswers++;
    }
    
    cout << "\nYour Score: " << score << "/30" << endl;
    cout << "Correct Answers: " << correctAnswers << "/3" << endl;
    
    return 0;
}
