#include <iostream>
#include <sstream>
#include <string>

using namespace std;

#define GetInput(var) getInput(var, #var " <= ")
template<typename T>
void getInput(T& input_var, const string& pr_sym = ">") {
    string line = "";
    while (true) {
        cout << "Enter value " << pr_sym << " ";
        getline(cin,line);
        stringstream ss(line);
        if (ss >> input_var && ss.eof()) {
            break; // valid input
        } else {
            cout << "Invalid input. Try again.\n";
        }
    }
}


#define DPrint(var) debugPrint(var, #var " => ")
template<typename T>
void debugPrint(const T& input_var, const char* prompt = "output> ") {
    cout<<prompt<<input_var<<endl;
}
