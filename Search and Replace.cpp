// Name: Peach Reneau
// File Name: Search and Replace.cpp
// Date: 26 March, 2025
// Program Description: This program reads a file, takes strings to search for and replace, and outputs the new text.

#include <iostream>;
#include <string>;
#include <fstream>;

using namespace std;
void read(string, string&);
void searchAndReplace(string&, string&, string&);

int main() {
	int startPos = 0;
	string fileName;
	string content;
	string search;
	string replacer;


	read(fileName, content);
	searchAndReplace(content, search, replacer);


	return 0;
}

void read(string fileName, string &fileContent) {	// receiving file input from user & validating og content
	ifstream file;

	cout << "Enter the filename: ";	
	cin >> fileName;
	file.open(fileName);
	getline(file, fileContent);
	cout << "Original content:" << endl;
	cout << fileContent << endl;
	file.close();
}

void searchAndReplace(string &fileContent, string &searchStr, string &replaceStr) {

	cout << "Enter the search word: ";	 // receiving variable contents from user input
	cin >> searchStr;
	cout << "Enter the replace word: ";
	cin >> replaceStr;

	while (fileContent.find(searchStr) != string::npos) {
		int pos = fileContent.find(searchStr);
		fileContent.replace(pos, searchStr.length(), replaceStr);
	}

	cout << "Modified content: " << endl;
	cout << fileContent;


}