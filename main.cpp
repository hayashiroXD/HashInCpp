// Writed by KuSabi


// How To Make HASH texts
// Compile Command : g++ -std=c++20 path/to/file -o /path/to/file

// IMPORTANT: You're need to hashpp.h file!

// etc code.

/*
#include <iostream>
#include "path/to/hashpp.h"

using namespace std;
using namespace hashpp;

int main(){
    string input_text = "ABCDEFG"; // this is your text

    string output_text = get::getHash(ALGORITHMS::SHA2_256, input_text); // Hashing your Text

    cout << output_text << endl; // and finally printing your Hashed Text!

    return 0;
    }
*/

// you can download hashpp.h from https://github.com/D7EAD/HashPlusPlus/blob/main/include/hashpp.h address.

// Enjoy With my Hash maker tool <3

#include <iostream>
#include "../../Library/hashpp.h" // You will write here your hashpp.h file path!
#include <format>

using namespace std;
using namespace hashpp;

int main(){
    cout << "WELCOME TO HASH MAKER TOOL !!!!!!!!";
    while(true){
        cout << "If you Want Exit, Write 'quit'\nWrite your text! >";
        string input;
        getline(cin, input);

        if(input == "quit"){
            cout << "Catch you Later !!!!!!";
            break;
        } else{
            string output = get::getHash(ALGORITHMS::SHA2_256, input);
            cout << format("Here is your Hash Text You Can Copy It !!!!!!\nInput: {}\nOutput: {}", input, output);
        }
    }
}