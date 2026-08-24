#include <iostream>
#include <fstream>
#include <string>

using namespace std;


//1
//int main() {
//    ifstream file1("file1.txt");
//    ifstream file2("file2.txt");
//
//    if (!file1 || !file2) {
//        cout << "Error when opening the file!" << endl;
//        return 1;
//    }
//
//    string line1, line2;
//    int lineNumber = 1;
//    bool equal = true;
//
//    while (true) {
//        bool read1 = static_cast<bool>(getline(file1, line1));
//        bool read2 = static_cast<bool>(getline(file2, line2));
//
//        if (!read1 && !read2)
//            break;
//
//        if (!read1) line1 = "";
//        if (!read2) line2 = "";
//
//        if (line1 != line2) {
//            cout << "Line " << lineNumber << " doesn't match:" << endl;
//            cout << "File 1: " << line1 << endl;
//            cout << "File 2: " << line2 << endl;
//            equal = false;
//        }
//
//        lineNumber++;
//    }
//
//    if (equal) {
//        cout << "Files are match." << endl;
//    }
//
//    file1.close();
//    file2.close();
//
//    return 0;
//}

//2
//#include <cctype>
//
//using namespace std;
//
//bool isVowel(char c) {
//    c = tolower(static_cast<unsigned char>(c));
//
//    return c == 'a' || c == 'e' || c == 'i' ||
//        c == 'o' || c == 'u' || c == 'y';
//}
//
//bool isConsonant(char c) {
//    c = tolower(static_cast<unsigned char>(c));
//
//    return (c >= 'a' && c <= 'z') && !isVowel(c);
//}
//
//int main() {
//    ifstream input("input.txt");
//    ofstream output("statistics.txt");
//
//    if (!input || !output) {
//        cout << "Error when opening the file!" << endl;
//        return 1;
//    }
//
//    char c;
//    int characters = 0;
//    int lines = 0;
//    int vowels = 0;
//    int consonants = 0;
//    int digits = 0;
//
//    while (input.get(c)) {
//        characters++;
//
//        if (c == '\n')
//            lines++;
//
//        if (isVowel(c))
//            vowels++;
//
//        if (isConsonant(c))
//            consonants++;
//
//        if (isdigit(static_cast<unsigned char>(c)))
//            digits++;
//    }
//
//    output << "Symbol count: " << characters << endl;
//    output << "Line count: " << lines << endl;
//    output << "Vowel count: " << vowels << endl;
//    output << "Consonant count: " << consonants << endl;
//    output << "Digit count: " << digits << endl;
//    input.close();
//    output.close();
//
//    cout << "Statistics have been written to statistics.txt" << endl;
//    return 0;
//}

//3
//char caesar(char c, int key) {
//    if (c >= 'A' && c <= 'Z') {
//        return char((c - 'A' + key) % 26 + 'A');
//    }
//
//    if (c >= 'a' && c <= 'z') {
//        return char((c - 'a' + key) % 26 + 'a');
//    }
//
//    return c;
//}
//
//int main() {
//    ifstream input("input.txt");
//    ofstream output("encrypted.txt");
//
//    if (!input || !output) {
//        cout << "Error when opening the file!" << endl;
//        return 1;
//    }
//
//    int key;
//
//    cout << "Enter the key: ";
//    cin >> key;
//
//    char c;
//
//    while (input.get(c)) {
//        output << caesar(c, key);
//    }
//
//    input.close();
//    output.close();
//
//    cout << "Text has been encrypted into encrypted.txt" << endl;
//
//    return 0;
//}