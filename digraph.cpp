#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#include "digraph.h"
using std::ifstream;
using std::string;
using std::cout; using std::endl;
using std::tolower;
using std::vector;
using std::map;
using std::vector;


map<string, vector<string>>  print_digraphs(string input, char* order) {
  map<string, vector<string>> sett;
     //initializing map to add digraphs and words containing digraph
    string dig; //to get digrpahs
    string str; //to get words that contain digraphs
    int dignum;  //number of digraphs
    ifstream infile( input );
    if (!infile.is_open()){
        cout << "Invalid file" << endl;
        exit(2);
    }
    
    infile >>  dignum; //get the integer in the file, indicating number of digraphs
    
    for (int i = 0; i < dignum; i++) {
        infile >> dig;
        sett[dig] = { };

    }
    
    while (infile >> str){
        
        for(map <string, vector<string>> :: iterator i = sett.begin();
            i != sett.end(); ++i){
            
            if( str.find(i -> first) != std::string::npos){ // checks to see if the word has the sound
                if (str[0] < 'a'){
                    
                    
                    str[0] = tolower(str[0]);
                }
                int lastc = str.length() - 1;
                if (str[lastc] < 'A') {
                    str = str.substr(0, lastc);
                }
                i -> second.push_back(str);//adds the word to the list for the given digraph
            }
        }
    }
    switch (*order)
    {
    case 'a' : print_ascii(sett); //if cmd line input is a, then print in ascii order
        break;
    case 'r' : print_reverse(sett); //if it is r, print in reverse ascii order
        break;
    case 'c' : print_count(sett); //if it is c, print in order of biggest size of vector
        break;
    default : print_ascii(sett);
    }
        
    return sett;
}

void print_ascii( map <string, vector <string>> ditable){
    
    for(map<string, vector<string>>::iterator i = ditable.begin();//iterates through map inascii order anyway
        i !=ditable.end(); ++i) {
        int size = i->second.size(); //get map vector size
        cout << i->first << ": [";
        if (size > 0){ //if theres one string in the vecotr, print it
            cout << i->second[0];
        }
        for(int  j = 1; j < size; j++){ // add words if there are more than 1
            cout << ", " << i -> second[j];
            
        }
        cout << "]" << endl; //close list
        
        
    }
}

void print_reverse( map <string, vector <string>> ditable){
    
    for(map<string, vector<string>>::reverse_iterator i = ditable.rbegin();
        //same as ascii but with reverse iterator
        i !=ditable.rend(); ++i) {
        int size = i->second.size();
        cout << i->first << ": [";
        if (size > 0){
            cout << i->second[0];
        }
        for(int  j = 1; j < size; j++){
            cout << ", " << i -> second[j];
            
        }
        cout <<  "]" << endl;
        
        
    }
}

void print_count( map <string, vector <string>> ditable){
   unsigned int size = 0;
    for(map <string, vector <string>>::iterator i= ditable.begin(); i != ditable.end();
        ++i) {
        if(i -> second.size() > size) {
            
            size = i -> second.size();
        }
    }
    
    
     for(int j = size; j >= 0 ; j--){
        for(map <string, vector <string>>::iterator i= ditable.begin(); i != ditable.end();
        ++i) {
	  if ((int) i -> second.size() == j){
                cout << i->first << ": [";
                if (j > 0){ //if theres one string in the vecotr, print it
                    cout << i->second[0];
                }
                for(int  k = 1; k < j; k++){ // add words if there are more than 1
                    cout << ", " << i -> second[k];
                    
                }
                cout << "]" << endl; //close list
                
            }
        
    
	  }
    }
}

void list_number(int size, map <string, vector <string>> ditable) {
    int checknone = 0;
    unsigned sz = size;
    for(map <string, vector<string>>::iterator i = ditable.begin();//loops through map in ascii order
        i != ditable.end(); ++i) {
        
      if(i->second.size() == sz) { //checks if digraph has right number of words
            checknone++; //to prevent "none" output
            cout << i->first << endl;
            for( unsigned j = 0; j < i -> second.size(); j++){//prints all words from digraphwith right size
                cout << i-> second[j] <<endl;
            }
        }
    }
    if (!checknone) {
        cout << "None"<< endl;
    }
 }

void list_digraph(string digraphh, map <string, vector <string>> ditable) {
    int checknone = 0;
    for(map <string, vector<string>>::iterator i = ditable.begin();//loops through map in ascii order
        i != ditable.end(); ++i) {
        if(i -> first == digraphh){ //check if input digraph matches map digraph
            checknone++; //to prevent "no such digraph"
            cout<< i ->second.size() <<endl;
            int vecsize = i->second.size(); //size of vector of words
            for(int j = 0; j < vecsize; j++){
                cout << i -> second[j] <<endl; //prints all words of matched digraph
            }
        }
    }
    if (!checknone) {
        cout << "No such digraph"<< endl;
    }
}
    
   
   
   
   
   
   
   









