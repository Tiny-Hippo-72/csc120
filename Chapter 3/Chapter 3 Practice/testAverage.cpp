/*
Ask for 5 test scores
calculate average score and display is with 1 decimal fixed point notation.
*/

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    float score1, score2, score3, score4, score5, avg;

    cout << "Please submit 5 scores." << endl;
    cin >> score1 >> score2 >> score3 >> score4 >> score5;

    avg = (score1+score2+score3+score4+score5)/5;

    cout << "The average test score is " << setprecision(1) << fixed << avg << endl;

    return 0;
}