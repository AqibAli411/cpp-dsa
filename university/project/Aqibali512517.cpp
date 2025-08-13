#include <iostream>
#include <iomanip>

using namespace std;

/*
NAME : AQIB ALI
CMS ID : 512517
*/



// functions protoytype
void calcTotalsAndAverages(int scores[][5], int totalScores[], float avgScores[], int studentCount);
void showAllRecords(int IDs[], int scores[][5], int totalScores[], float avgScores[], int studentCount);
int getTopScorer(int totalScores[], int studentCount);
void findStudent(int IDs[], int scores[][5], int studentCount, int targetID);
void modifyMarks(int IDs[], int scores[][5], int studentCount, int targetID, int subjectNum, int newScore);
void showBelowAvg(int IDs[], float avgScores[], int studentCount);
void sortData(int IDs[], int scores[][5], int totalScores[], float avgScores[], int studentCount);

int main() {
    //number of subjects
    const int subjects = 5;
    //maximum number of students
    const int maxStudents = 10;
    int studentCount;

    // arrays to sttore data
    int IDs[maxStudents];
    int scores[maxStudents][subjects];
    int totalScores[maxStudents];
    float avgScores[maxStudents];

    // input number of student
    cout << "enter number of students (max 10): ";
    cin >> studentCount;

    //handling edge cases
    if (studentCount > maxStudents || studentCount <= 0) {
        cout << "not correct number of students.\n";
        return 0;
    }

    //taking input id and subject scores of each student
    for (int i = 0; i < studentCount; i++) {
        cout << "\nenter ID for student " << (i + 1) << ": ";
        cin >> IDs[i];

        cout << "enter scores for " << subjects << " subjects (0-100), separated by spaces: ";
        for (int j = 0; j < subjects; j++) {
            cin >> scores[i][j];

            // confirm score
            while (scores[i][j] < 0 || scores[i][j] > 100) {
                cout << "not correct mark. Enter score again for subject " << (j + 1) << ": ";
                cin >> scores[i][j];
            }
        }
    }


    // Calculate totals and averages
    calcTotalsAndAverages(scores, totalScores, avgScores, studentCount);

    // Menu for operations
    int option;
    do {
        //displaying all the possible options
        cout << "\n--- Menu ---\n";
        cout << "1. Show All Records\n";
        cout << "2. Find Top Scorer\n";
        cout << "3. Search for a Student\n";
        cout << "4. Update Marks\n";
        cout << "5. Show Students Below Average\n";
        cout << "6. Sort Records by Total Marks\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;

    switch (option) {
            case 1:
            //for 1. , show all the records we have till now ..
                showAllRecords(IDs, scores, totalScores, avgScores, studentCount);
                break;
            case 2: {
            //for 2nd option , get top scorer
                int topIndex = getTopScorer(totalScores, studentCount);
                cout << "Top Scorer: ID " << IDs[topIndex] << " with Total: " << totalScores[topIndex] << endl;
                break;
            }
            case 3: {
            //for 3rd option , get top scorer
                int searchID;
                cout << "enter ID to search: ";
                cin >> searchID;
                findStudent(IDs, scores, studentCount, searchID);
                break;
            }
            case 4: {
            //for 4rth option modify the marks
                int searchID, subjectNum, newScore;
                cout << "enter ID to update: ";
                cin >> searchID;
                cout << "enter subject number (1 to 5): ";
                cin >> subjectNum;
                cout << "enter new score: ";
                cin >> newScore;
                modifyMarks(IDs, scores, studentCount, searchID, subjectNum - 1, newScore);
                break;
            }
            case 5:
            //for 5th option show the average marks
                showBelowAvg(IDs, avgScores, studentCount);
                break;
            case 6:
            //sequence the data...
                sortData(IDs, scores, totalScores, avgScores, studentCount);
                cout << "Records sorted.\n";
                break;
            case 0:
                cout << "GOOD BYE!!!\n";
                break;
            default:
                cout << "Invalid option. Try again.\n";
        }
    }
    while (option != 0);

    return 0;
}

// Function to calculate totals and averages
void calcTotalsAndAverages(int scores[][5], int totalScores[], float avgScores[], int studentCount) {
    for (int i = 0; i < studentCount; i++) {
        totalScores[i] = 0;
        for (int j = 0;j < 5;j++) {
            totalScores[i] += scores[i][j];
        }
        avgScores[i] = totalScores[i] / 5.0;
    }
}

// functions to show all records
void showAllRecords(int IDs[], int scores[][5], int totalScores[], float avgScores[], int studentCount) {
    cout << "\n all Records:\n";
    cout << "ID    Total   Average\n";
    for (int i = 0; i < studentCount; i++) {
        cout << IDs[i] << "    " << totalScores[i] << "    " << avgScores[i] << endl;
    }
}

// functions to get the top scorer
int getTopScorer(int totalScores[], int studentCount) {
    int topIndex = 0;
    for (int i = 1; i < studentCount; i++) {
        if (totalScores[i] > totalScores[topIndex]) {
            topIndex = i;
        }
    }
    return topIndex;
}

// function to find a student
void findStudent(int IDs[], int scores[][5], int studentCount, int targetID) {
    for (int i = 0; i < studentCount; i++) {
        if (IDs[i] == targetID) {
        cout << "scores for ID " << targetID << ": ";
            for (int j = 0; j < 5; j++) {
                cout << scores[i][j] << " ";
            }
            cout << endl;
            return;
        }
    }
    cout << "ID " << targetID << " donot found.\n";
}

// functions to modify marks
void modifyMarks(int IDs[], int scores[][5], int studentCount, int targetID, int subjectNum, int newScore) {
    for (int i = 0; i < studentCount; i++) {
        if (IDs[i] == targetID) {
            if (subjectNum >= 0 && subjectNum < 5) {
                scores[i][subjectNum] = newScore;
                cout << "marks updated.\n";
                return;
            } else {
                cout << "invalid subject number.\n";
                return;
        }
        }
    }
    cout << "ID " << targetID << " not found.\n";
}

// functions to show students less than average
void showBelowAvg(int IDs[], float avgScores[], int studentCount) {
    cout << "IDs below average (50):\n";
    for (int i = 0; i < studentCount; i++) {
        if (avgScores[i] < 50) {
            cout << "ID: " << IDs[i] << ", average: " << avgScores[i] << endl;
     }
    }
}

// function to squence the data by total mark
void sortData(int IDs[], int scores[][5], int totalScores[], float avgScores[], int studentCount) {
    for (int i = 0; i < studentCount - 1; i++) {
        for (int j = 0; j < studentCount - i - 1; j++) {
            if (totalScores[j] < totalScores[j + 1]) {
                swap(totalScores[j], totalScores[j + 1]);
                swap(avgScores[j], avgScores[j + 1]);
                swap(IDs[j], IDs[j + 1]);
                for (int k = 0; k < 5; k++) {
                    swap(scores[j][k], scores[j + 1][k]);
            }
            }
    }
    }
}