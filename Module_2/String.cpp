#include <iostream>
#include <string>

//Standard namespace declaration
using namespace std;

int main() {

    //Initialize the words
    string word1;
    string word2;

    //Loop 3 times using i as a counter
    for (int i = 0; i < 3; i++) {
        cout<<"Enter the first word: ";
        getline(cin, word1);
        cout<<"\nEnter the second word: ";
        getline(cin, word2);

        //Initialize phrase and combine two input words
        string phrase = word1 + " " + word2;

        //Print combined words IE phrase
        cout<<phrase<<endl;
    }
    return 0;
}