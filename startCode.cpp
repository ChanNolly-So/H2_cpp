#include <iostream>
#include <fstream>
using namespace std;

// Function to calculate average
double calculateAverage(int arr[], int size) {
    int sum = 0;
    // TODO: Loop through array to calculate sum
    // sum += ...
    for (int i = 0; i < size; i++)
    {
        sum+= arr[i];
    }
    
    return  static_cast<double> (sum)/size; // TODO: return the correct average
}

int main() {
    string firstName, lastName;
    int scores[5];

    // Step 1: Get name
    cout << "Enter first name: ";
    // TODO: use getline() to read first name
    getline(cin,firstName);
    cout << "Enter last name: ";
    // TODO: use getline() to read last name
    getline(cin,lastName);
    // Step 2: Combine and display
    string fullName = firstName+" "+ lastName; 
    // TODO: concatenate firstName and lastName
    cout << "Full name: " << fullName << endl; 
    // TODO: print full name
    cout << "Name length: " << fullName.length() <<endl; 
    // TODO: print length

    // Step 3: Get scores
    cout << "\nEnter 5 scores: ";
    // TODO: loop to input scores
    for (int i = 0; i < 5; i++)
    {
        cin >> scores[i];
    }
    
    // Step 4: Pointer example - change first score
    int* ptr = scores; 
    *ptr +=5;
    // TODO: point to the first score
    // TODO: increase the first score using the pointer

    // Step 5: Calculate average
    // TODO: call calculateAverage()
    double avg = calculateAverage(scores,5);
    cout << "Average score: " << avg << endl; 
    // TODO: print average

    // Step 6: Save to file
    ofstream outFile("student.txt");
    // TODO: write full name, scores, and average to file
     outFile << "Full name: " << fullName << endl;
    outFile << "Scores: ";
    for (int i = 0; i < 5; i++) {
        outFile << scores[i] << " ";
    }
    outFile << endl;
    outFile << "Average: " << avg << endl;
    outFile.close();

    // Step 7: Read from file
    ifstream inFile("student.txt");
    string line;
    cout << "\nReading from file:" << endl;
    // TODO: loop to read and print file content
     while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    return 0;
}
