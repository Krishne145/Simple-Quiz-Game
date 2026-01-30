#include <iostream>
using namespace std;

int main() {
    int score = 0;
    char answer;

    cout << "Welcome to the Simple Quiz Game!\n\n";

    // Question 1
    cout << "1. What is 2 + 2?\n";
    cout << "a) 3  b) 4  c) 5\n";
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'b' || answer == 'B') score++;

    // Question 2
    cout << "\n2. What is the capital of India?\n";
    cout << "a) Delhi  b) Mumbai  c) Kolkata\n";
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'a' || answer == 'A') score++;

    // Question 3
    cout << "\n3. What is 5 * 3?\n";
    cout << "a) 15  b) 10  c) 8\n";
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'a' || answer == 'A') score++;

    // Show final score
    cout << "\nYour total score is: " << score << "/3\n";

    return 0;
}
