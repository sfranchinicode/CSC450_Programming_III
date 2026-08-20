#include <iostream>
#include <fstream>
#include <string>
#include <algorithm> 
using namespace std;

int main() {

    // Get user input
    string userInput;
    cout << "Enter text to be added to the file: ";
    getline(cin, userInput);  // getline used cause there could be spaces

    // Open the file and put cursor at end of file
    ofstream outFile("CSC450_CT5_mod5.txt", ios::app);
    outFile << userInput << endl; // Just like cout but sends text to file instead of console
    outFile.close();  // Close the file when done

    // Open the file for reading
    ifstream inFile("CSC450_CT5_mod5.txt");
    string fileContent;
    string line;
    
    // Loop to keep grabbing lines until no lines are left
    while (getline(inFile, line)) {
        fileContent += line + "\n";
    }
    inFile.close(); // close the file when done

    /* 
    Flip the strings order using algorithm tools
    Call this line again to flip the 
    string back to the original order
    */
    reverse(fileContent.begin(), fileContent.end());

    // Open new file for reverse
    ofstream outFileReversed("CSC450-mod5-reverse.txt");
    outFileReversed << fileContent; // Content is still reversed from above
    outFileReversed.close();

    return 0;

}



