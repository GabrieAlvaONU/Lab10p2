#include <iostream>
#include <string>
using namespace std;

int count_words(string str);

int white_space(char space);

int main() {
    string input;

    cout << "Enter a string: ";
    getline(cin, input);

 

    cout << "Word count: " << count_words(input) << endl;

}

int count_words(string str) {
    int count = 0;
    bool inWord = false;
    char space = ' ';
    for (int i = 0; i < space; i++) { // this too
        if (space == ' ') { // fix this line
            if (inWord == false) {
                count++;
                inWord = true;
            }
        }
        else {
            inWord = false;
        }
    }

    return count;
}
//make this function
int white_space(char space) {
    if (space == ' ') {
        while space
    }

}