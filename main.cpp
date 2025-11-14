#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Function to get complement base
char complement(char base) {
    base = toupper(base);
    switch(base) {
        case 'A': return 'T';
        case 'T': return 'A';
        case 'C': return 'G';
        case 'G': return 'C';
        default:  return 'N';
    }
}

int main() {
    string seq;

    cout << "Enter DNA sequence: ";
    cin >> seq;      // Read sequence directly from user

    // Convert to upper case
    for (char &c : seq)
        c = toupper(c);

    // Reverse sequence
    string rev = seq;
    reverse(rev.begin(), rev.end());

    // Reverse complement
    string revComp = "";
    revComp.reserve(rev.size());
    for (char c : rev)
        revComp.push_back(complement(c));

    // Output
    cout << "\nOriginal:           " << seq << endl;
    cout << "Reverse:            " << rev << endl;
    cout << "Reverse Complement: " << revComp << endl;

    return 0;
}
