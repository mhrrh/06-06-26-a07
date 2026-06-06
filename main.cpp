// ------------- FILE HEADER -------------
// Author ✅: 
// Assignment ✅:
// Date ✅:
// Citations: 


// ------------- ZYBOOKS SCORES -------------
// Chapter ✅: 
// Participation ✅: 
// Challenge ✅:
// Labs ✅:


// ------------- DISCORD POSTS -------------
// https://discord.com/invite/URYKKf8YHm
// Count ✅:
// Links (Optional): 


// ------------- DESIGN DOCUMENT -------------
// A. INPUT ✅: 
// B. OUTPUT ✅:
// C. CALCULATIONS ✅:
// D. LOGIC and ALGORITHMS ✅:
//    (Optional) flow chart link or file name: 


// ------------- TESTING -------------
// PASS ALL GIVEN SAMPLE RUN TESTS ✅: 
// (Optional) Additional tests count:   


// ------------- CODE -------------
#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;

const double ASSIGN_WEIGHT = 0.60;
const double EXAM_WEIGHT = 0.20;

const int MIN_ASSIGNMENTS = 0;
const int MAX_ASSIGNMENTS = 10;

const double MIN_SCORE = 0.0;
const double MAX_SCORE = 4.0;

void welcome ();
void goodbye ();

int readInt(string prompt);
double readScore(string prompt);

double assignAverage(int numAssignments);
double calcFinalScore(double assignAvg, double midtermScore, double finalExamScore);
char calcLetterGrade(double finalScore);


// Main function
// https://en.cppreference.com/w/cpp/language/main_function.html
int main(int argc, char* argv[]) {
  int numAssignments = 0;
  double assignAvg = 0.0;
  double midtermScore = 0.0;
  double finalExamScore = 0.0;
  double finalScore = 0.0;
  char letterGrade = ' ';

  cout << fixed << setprecision(1);
  welcome ();
  numAssignments = readInt("Enter the number of assignments (0 to 10): ");
  while (numAssignments < MIN_ASSIGNMENTS || numAssignments > MAX_ASSIGNMENTS){
    cout << "Illegal value! Please try again!!" << endl;
    numAssignments = readInt("Enter the number of assignments (0 to 10): ");
  }

  assignAvg = assignAverage(numAssignments);

  cout << endl;
  midtermScore = readScore("Enter your midterm exam score: ");
  finalExamScore = readScore("Enter your final exam score: ");

  finalScore = calcFinalScore(assignAvg, midtermScore, finalExamScore);
  letterGrade = calcLetterGrade(finalScore);
  cout << endl;

  cout << "Your final numeric score is " << finalScore << endl;
  cout << "Your final grade is " << letterGrade << endl << endl;

  goodbye ();
  

  return 0;
}

void welcome(){
  cout << "Welcome to my Final Grade Calculator!" << endl;
    cout << "Please enter the following information and I will calculate your" << endl;
    cout << "Final Numerical Grade and Letter Grade for you!" << endl;
    cout << "The number of assignments must be between 0 and 10." << endl;
    cout << "All scores entered must be between 0 and 4." << endl << endl;
}
void goodbye(){
  cout << "Thank you for using my Grade Calculator!" << endl;
}
int readInt(string prompt){
  int number = 0;
  bool valid = false;

  while (!valid){
    cout << prompt;
    cin >> number;
    if (cin && number >= 0){
      valid = true;
    }
    else {
      cout << "Illegal value! Please try again!!" << endl;
      cin.clear();
      cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
  }
  return number;
}
double readScore(string prompt){
  double score = 0.0;
  bool valid = false;

  while (!valid){
    cout << prompt;
    cin >> score;

    if (cin && score >= MIN_SCORE && score <= MAX_SCORE){
      valid = true;
    }
    else {
      cout << "Illegal score! Please try again!!" << endl;
      cin.clear();
      cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
  }
  return score;
}
double assignAverage(int numAssignments){
  double score = 0.0;
  double total = 0.0;
  double average = 0.0;

  for (int count = 1; count <= numAssignments; count ++){
    score = readScore("Enter score " + to_string(count) + ": ");
    total = total + score;
  }
  if (numAssignments > 0){
    average = total / numAssignments;
  }
  return average;
}
double calcFinalScore(double assignAvg, double midtermScore, double finalExamScore){
  double finalScore = 0.0;
  finalScore = (assignAvg * ASSIGN_WEIGHT) + (midtermScore * EXAM_WEIGHT) + (finalExamScore * EXAM_WEIGHT);
  return finalScore;
}

char calcLetterGrade(double finalScore){
  char grade = 'F';
  if (finalScore >= 3.3){
    grade = 'A';
  }
  else if (finalScore >= 2.8){
    grade = 'B';
  }
  else if (finalScore >= 2.0){
    grade = 'C';
  }
  else if (finalScore >= 1.2){
    grade = 'D';
  }
  else {
    grade = 'F';
  }
  return grade;
}

// Function implementations (if any)


// ------------- DESIGN -------------
/* 
Program Name:

Program Description:

Design:
A. INPUT
Define the input variables including name data type. 

B. OUTPUT
Define the output variables including data types. 

C. CALCULATIONS
Describe calculations used by algorithms in step D.  
List all formulas. 
If there are no calculations needed, state there are no calculations.

D. LOGIC and ALGORITHMS
Design the logic of your program using pseudocode or flowcharts. 
Use conditionals, loops, functions or array constructs.
List the steps in transforming inputs into outputs. 
https://github.com/Glen-Sasek-PCC-Instructor/2025-06-22/blob/main/Pseudocode-Reference.txt


SAMPLE RUNS
Copy from assignment document.

*/
