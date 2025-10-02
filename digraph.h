#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using std::ifstream;
using std::string;
using std::cout; using std::endl;
using std::tolower;
using std::vector;
using std::map;
using std::vector;
void list_digraph(string digraphh, map <string, vector <string>> ditable);
void list_number(int size, map <string, vector <string>> ditable);
void print_count( map <string, vector <string>> ditable);
void print_reverse( map <string, vector <string>> ditable);
void print_ascii( map <string, vector <string>> ditable);
map<string, vector<string>> print_digraphs(string input, char* order);
