#include <iostream>
using namespace std;

int main() {
    int score = 0;
    char ans;

    cout << "===== Quiz Game =====\n\n";

    cout << "Q1. What is the capital of India?\n";
    cout << "a) Mumbai  b) New Delhi  c) Chennai  d) Kolkata\n";
    cout << "Your answer: ";
    cin >> ans;
    if (ans == 'b' || ans == 'B') score++;

    cout << "\nQ2. Which language is used for system programming?\n";
    cout << "a) Python  b) Java  c) C++  d) HTML\n";
    cout << "Your answer: ";
    cin >> ans;
    if (ans == 'c' || ans == 'C') score++;

    cout << "\nQ3. Who is the founder of C language?\n";
    cout << "a) Dennis Ritchie  b) Bjarne Stroustrup  c) James Gosling  d) Guido van Rossum\n";
    cout << "Your answer: ";
    cin >> ans;
    if (ans == 'a' || ans == 'A') score++;

    cout << "\nQ4. Which data structure uses FIFO?\n";
    cout << "a) Stack  b) Queue  c) Tree  d) Graph\n";
    cout << "Your answer: ";
    cin >> ans;
    if (ans == 'b' || ans == 'B') score++;

    cout << "\nQ5. Which symbol is used for pointers in C++?\n";
    cout << "a) #  b) *  c) &  d) @\n";
    cout << "Your answer: ";
    cin >> ans;
    if (ans == 'b' || ans == 'B') score++;

    cout << "\n Quiz Completed!\n";
    cout << "Your Score: " << score << "/5\n";

    if (score == 5)
        cout << "Excellent! \n";
    else if (score >= 3)
        cout << "Good job! \n";
    else
        cout << "Keep practicing! \n";

    return 0;
}
