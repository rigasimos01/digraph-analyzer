#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
#include "digraph.h"
using std::cin;
using std::ofstream;
using std::string;
using std::cout; using std::endl;
using std::tolower;
using std::map;
using std::vector;
using std::flush;

int main (int argc, char* argv[]) {
    if (argc != 3){ //checks to see if we hve both arguments needed
        cout << "Invalid arguments" << endl;
        exit(1);
    }
    char *toy = argv[2];
    if (!(*toy  == 'r'  || *toy== 'c' || *toy  == 'a' )) { // checks for "order" argument
        cout << "Invalid arguments" << endl;
        exit(1);
    }
    map<string, vector<string>> digtable;
    
  digtable  =  print_digraphs(argv[1],toy); //calls first output function
    string instring;    
    
cout <<"q?>";
    int faulty;
    while (cin >> instring) { //while user inputs stuff
        if (instring.length() > 1) { // check if its meant to be a digraph or quit
            if (instring == "quit") { //if its quit, break
                break;
            }
	
            faulty = 0;
            for (unsigned i = 0; i < instring.length(); i++) {
                
	      if ((instring[i] <= 'a' || instring[i] >='z' ) && (instring[i] <= 'A' || instring[i] >= 'Z')) { //check if inpput digraph is weird
                    faulty = 1;
                }else {
                    instring[i] = tolower(instring[i]); //lowercase digraph
                }
             
            
            }
            if (faulty == 0) { //if no issues, find digraph in map
                list_digraph(instring, digtable);//call function toprint for input digraph
            }else{ // let user know input is faulty
                cout << "wrong input" << endl;
            }
                     
        }
        else if(instring.length() == 1) { //looking for number
            faulty = 0;
            if (instring[0] < '0' || instring[0] > '9') { //check if inputs is not a digit
                faulty = 1;
                cout << "wrong input" << endl; //let user know input is faulty
            }else {
                int count = stoi(instring); //typecast to int
                list_number(count, digtable); //call function to print for digit
            }
        }
                    cout << "q?>";
                
                    
                
    }
    
    return 0;
}














